
/* ==== FUN_0059b060 @ 0059b060 ==== 
 * signature: undefined FUN_0059b060(void)
 * body: 0059b060-0059b0e0
 */

undefined4 * FUN_0059b060(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x14c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00581200(3);
    puVar1[0x4e] = 0x3f800000;
    puVar1[0x4f] = 0;
    puVar1[0x4b] = 0;
    puVar1[0x4d] = 0;
    puVar1[0x52] = 0;
    puVar1[0x51] = 0;
    puVar1[0x50] = 0;
    puVar1[0x4c] = 0x3f800000;
    *puVar1 = &PTR_FUN_0061f53c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


