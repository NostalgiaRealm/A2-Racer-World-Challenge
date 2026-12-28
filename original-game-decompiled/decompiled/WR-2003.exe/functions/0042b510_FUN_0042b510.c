
/* ==== FUN_0042b510 @ 0042b510 ==== 
 * signature: undefined FUN_0042b510(void)
 * body: 0042b510-0042b544
 */

void __thiscall FUN_0042b510(int param_1,int param_2)

{
  if ((int)(*(ushort *)(param_1 + 2) - 1) <= param_2) {
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
    return;
  }
  do {
    *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 4);
    param_2 = param_2 + 1;
  } while (param_2 < (int)(*(ushort *)(param_1 + 2) - 1));
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
  return;
}


