
/* ==== FUN_00431af0 @ 00431af0 ==== 
 * signature: undefined FUN_00431af0(void)
 * body: 00431af0-00431b21
 */

void __thiscall FUN_00431af0(int param_1,undefined4 param_2)

{
  if (*(ushort *)(param_1 + 0xc) <= *(ushort *)(param_1 + 0xe)) {
    FUN_00428ee0();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0xe) * 4) = param_2;
  *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + 1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


