
/* ==== FUN_0043c240 @ 0043c240 ==== 
 * signature: undefined FUN_0043c240(void)
 * body: 0043c240-0043c26c
 */

void __thiscall FUN_0043c240(int param_1,undefined4 param_2)

{
  if (*(ushort *)(param_1 + 8) <= *(ushort *)(param_1 + 10)) {
    FUN_00429870();
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 10) * 4) = param_2;
  *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  return;
}


