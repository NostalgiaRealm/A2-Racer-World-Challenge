
/* ==== FUN_0042aa20 @ 0042aa20 ==== 
 * signature: undefined FUN_0042aa20(void)
 * body: 0042aa20-0042aa4b
 */

void __thiscall FUN_0042aa20(int param_1,int param_2)

{
  if (param_2 < (int)(*(ushort *)(param_1 + 2) - 1)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 4);
      param_2 = param_2 + 1;
    } while (param_2 < (int)(*(ushort *)(param_1 + 2) - 1));
  }
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
  return;
}


