
/* ==== FUN_0045b5a0 @ 0045b5a0 ==== 
 * signature: undefined FUN_0045b5a0(void)
 * body: 0045b5a0-0045b5d5
 */

undefined4 * __thiscall FUN_0045b5a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00615b3c;
  if (param_1[1] != 0) {
    FUN_0047bb80(param_1[1],param_1[2] << 2);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


