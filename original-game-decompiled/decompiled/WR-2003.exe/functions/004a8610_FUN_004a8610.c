
/* ==== FUN_004a8610 @ 004a8610 ==== 
 * signature: undefined FUN_004a8610(void)
 * body: 004a8610-004a8655
 */

undefined4 * __thiscall FUN_004a8610(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061889c;
  FUN_0047bb80(param_1[2],*(undefined2 *)((int)param_1 + 0xe));
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


