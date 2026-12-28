
/* ==== FUN_00468600 @ 00468600 ==== 
 * signature: undefined FUN_00468600(void)
 * body: 00468600-00468644
 */

undefined4 * __thiscall FUN_00468600(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00616abc;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00478130(&DAT_006633a4);
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


