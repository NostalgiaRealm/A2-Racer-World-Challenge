
/* ==== FUN_004e3566 @ 004e3566 ==== 
 * signature: undefined FUN_004e3566(void)
 * body: 004e3566-004e356f
 */

undefined4 * __thiscall FUN_004e3566(undefined4 *param_1,byte param_2)

{
  char unaff_BL;
  
  *(char *)((int)param_1 + -0x3d) = *(char *)((int)param_1 + -0x3d) + unaff_BL;
  *param_1 = &PTR_FUN_00619af0;
  FUN_005a6130();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


