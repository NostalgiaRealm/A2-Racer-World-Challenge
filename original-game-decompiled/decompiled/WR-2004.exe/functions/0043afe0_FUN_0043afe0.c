
/* ==== FUN_0043afe0 @ 0043afe0 ==== 
 * signature: undefined FUN_0043afe0(void)
 * body: 0043afe0-0043b00a
 */

void __thiscall FUN_0043afe0(int param_1,undefined4 param_2)

{
  if (*(ushort *)(param_1 + 8) <= *(ushort *)(param_1 + 10)) {
    FUN_00428ee0();
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 10) * 4) = param_2;
  *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  return;
}


