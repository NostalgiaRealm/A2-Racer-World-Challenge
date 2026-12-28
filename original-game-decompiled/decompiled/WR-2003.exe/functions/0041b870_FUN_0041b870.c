
/* ==== FUN_0041b870 @ 0041b870 ==== 
 * signature: undefined FUN_0041b870(void)
 * body: 0041b870-0041b8b9
 */

void __thiscall FUN_0041b870(undefined4 *param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    return;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


