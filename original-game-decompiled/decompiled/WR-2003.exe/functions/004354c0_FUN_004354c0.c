
/* ==== FUN_004354c0 @ 004354c0 ==== 
 * signature: undefined FUN_004354c0(void)
 * body: 004354c0-004354f2
 */

undefined4 * __thiscall FUN_004354c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061565c;
  FUN_0042a630(param_1,param_1[0x17]);
  *param_1 = &PTR_FUN_006150cc;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


