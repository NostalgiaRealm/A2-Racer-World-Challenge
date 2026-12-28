
/* ==== FUN_004841d0 @ 004841d0 ==== 
 * signature: undefined FUN_004841d0(void)
 * body: 004841d0-00484203
 */

undefined4 * __thiscall FUN_004841d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00617b2c;
  param_1[2] = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


