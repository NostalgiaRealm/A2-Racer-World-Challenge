
/* ==== FUN_005d3950 @ 005d3950 ==== 
 * signature: undefined FUN_005d3950(void)
 * body: 005d3950-005d3989
 */

undefined4 * __thiscall FUN_005d3950(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00620108;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 0x18))(1);
  }
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_00620174;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


