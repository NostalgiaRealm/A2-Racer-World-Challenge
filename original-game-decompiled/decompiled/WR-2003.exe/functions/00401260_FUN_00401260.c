
/* ==== FUN_00401260 @ 00401260 ==== 
 * signature: undefined FUN_00401260(void)
 * body: 00401260-004012aa
 */

undefined4 * __thiscall FUN_00401260(undefined4 *param_1,byte param_2)

{
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) * 10);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


