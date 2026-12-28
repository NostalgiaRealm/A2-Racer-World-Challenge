
/* ==== FUN_004f99b0 @ 004f99b0 ==== 
 * signature: undefined FUN_004f99b0(void)
 * body: 004f99b0-004f9a10
 */

undefined4 * __thiscall FUN_004f99b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xf4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004a7270(param_2,param_1);
    puVar1[0x28] = 0;
    FUN_004f0d00();
    puVar1[0x3b] = 0xffffffff;
    puVar1[0x3c] = 0;
    *puVar1 = &PTR_FUN_0061a56c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


