
/* ==== FUN_0049e3d0 @ 0049e3d0 ==== 
 * signature: undefined FUN_0049e3d0(void)
 * body: 0049e3d0-0049e410
 */

undefined4 *
FUN_0049e3d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00432d00(param_3,param_4);
    FUN_00478090(param_2);
    *puVar1 = &PTR_FUN_00617f74;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


