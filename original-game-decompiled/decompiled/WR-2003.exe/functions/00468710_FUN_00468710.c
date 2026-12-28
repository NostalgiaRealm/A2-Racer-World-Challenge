
/* ==== FUN_00468710 @ 00468710 ==== 
 * signature: undefined FUN_00468710(void)
 * body: 00468710-00468747
 */

undefined4 * __thiscall FUN_00468710(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x198);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0045fe20(param_2,param_1);
    *puVar1 = &PTR_FUN_00616b04;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


