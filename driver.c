#include <linux/kernel.h>
#include <linux/device.h>
#include <linux/module.h>
#include <linux/fs.h>
#include <linux/uaccess.h>
#include <linux/slab.h>
#include <linux/mutex.h>

#define DEVICE_NAME "aditya"

#define SET_SIZE_OF_QUEUE _IOW('a', 'a', int *)

static int major;

static struct class *cls;

struct aditya_device 
{
	unsigned char *buffer;
	int size;
	struct mutex lock;
};
struct aditya_device dev_data;

static long kernel_ioctl( struct file *file, unsigned int cmd, unsigned long arg )
{
	int val;
	
	switch(cmd)
	{
		case SET_SIZE_OF_QUEUE:
			printk(KERN_INFO "Set Size of Queue command was called!!!\n");
			
			if( copy_from_user( &val, (int __user *)arg, sizeof(int) ) )
				return -EFAULT;
				
			mutex_lock(&dev_data.lock);
			
			if( dev_data.buffer )
				kfree( dev_data.buffer );
				
			dev_data.buffer = kmalloc( val, GFP_KERNEL );
			
			dev_data.size = val;
			
			mutex_unlock(&dev_data.lock);
			
			printk(KERN_ALERT "Queue is initialised with %d bytes\n", val);

			
			break;
			
		default:
			return -EINVAL;
	}
return 0;
}

static struct file_operations fops = {
	.owner = THIS_MODULE,
	.unlocked_ioctl = kernel_ioctl
};

static int __init v_init(void)
{
    major = register_chrdev(0, DEVICE_NAME, &fops);

    cls = class_create(DEVICE_NAME);
    device_create(cls, NULL, MKDEV(major, 0), NULL, DEVICE_NAME);

    mutex_init(&dev_data.lock);
    dev_data.buffer = NULL;
    dev_data.size = 0;

    printk(KERN_ALERT "device created successfully!!!\n");
    return 0;
}

static void __exit v_exit(void)
{
	device_destroy(cls, MKDEV(major,0) );
	class_unregister(cls);
	class_destroy(cls);
	unregister_chrdev(major, DEVICE_NAME);
}

module_init(v_init);
module_exit(v_exit);
MODULE_LICENSE("GPL");


