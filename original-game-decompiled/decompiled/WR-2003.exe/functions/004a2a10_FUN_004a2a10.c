
/* ==== FUN_004a2a10 @ 004a2a10 ==== 
 * signature: undefined FUN_004a2a10(void)
 * body: 004a2a10-004a2a5b
 */

undefined4 * __thiscall FUN_004a2a10(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x90);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049fd30(param_2,param_1);
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
    *puVar1 = &PTR_FUN_00618570;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


