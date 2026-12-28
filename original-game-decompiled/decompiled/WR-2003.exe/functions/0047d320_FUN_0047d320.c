
/* ==== FUN_0047d320 @ 0047d320 ==== 
 * signature: undefined FUN_0047d320(void)
 * body: 0047d320-0047d365
 */

undefined4 * __thiscall FUN_0047d320(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_006178e4;
  if (iVar1 != 0) {
    FUN_0047e490();
    FUN_00423dd0(iVar1);
  }
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


