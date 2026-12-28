
/* ==== FUN_0043fb50 @ 0043fb50 ==== 
 * signature: undefined FUN_0043fb50(void)
 * body: 0043fb50-0043fb7c
 */

void __thiscall FUN_0043fb50(int param_1,undefined4 param_2)

{
  if (*(ushort *)(param_1 + 0x34) <= *(ushort *)(param_1 + 0x36)) {
    FUN_00429870();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_1 + 0x36) * 4) = param_2;
  *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + 1;
  return;
}


