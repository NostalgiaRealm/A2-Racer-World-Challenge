
/* ==== FUN_004b7390 @ 004b7390 ==== 
 * signature: undefined FUN_004b7390(void)
 * body: 004b7390-004b73d6
 */

void __thiscall FUN_004b7390(undefined4 *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    return;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


