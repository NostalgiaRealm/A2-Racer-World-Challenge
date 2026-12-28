
/* ==== FUN_004298e0 @ 004298e0 ==== 
 * signature: undefined FUN_004298e0(void)
 * body: 004298e0-0042990a
 */

void __thiscall FUN_004298e0(int param_1,undefined4 param_2)

{
  if (*(ushort *)(param_1 + 0xc) <= *(ushort *)(param_1 + 0xe)) {
    FUN_00428ee0();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0xe) * 4) = param_2;
  *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + 1;
  return;
}


