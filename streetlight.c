#include <linux/module.h>
#include <linux/init.h>
#include <linux/slab.h>
/**
   A module that simulates a streetlight
   output is sent as 3 or 1 line with a star for on light and O for off light. Lights are Red, Yellow, Green in order

   *
   O
   O

   The previous represents an on Red light.

   O * O

   The previous represents an on Yellow light
**/

struct StreetLight {
  bool red;
  bool yellow;
  bool green;
};

struct StreetLight *light1;


static int __init modlight_init(void)
{
  light1 = kzalloc(sizeof(*light1), GFP_KERNEL);
  if (!light1) {
    printk(KERN_ERR "FAILED to allocate memory for streetlight");
    return -ENOMEM;
  }
  return 0;
}

static void __exit modlight_exit(void)
{
  kfree(light1);
}

module_init(modlight_init);
module_exit(modlight_exit);
MODULE_LICENSE("GPL");
