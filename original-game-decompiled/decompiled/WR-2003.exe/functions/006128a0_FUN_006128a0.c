
/* ==== FUN_006128a0 @ 006128a0 ==== 
 * signature: undefined FUN_006128a0(void)
 * body: 006128a0-006128eb
 */

undefined4 * __thiscall FUN_006128a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xac);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00612c90(param_2,param_1);
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    *puVar1 = &PTR_FUN_00620790;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


