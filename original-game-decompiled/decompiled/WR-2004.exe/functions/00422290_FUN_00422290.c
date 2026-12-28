
/* ==== FUN_00422290 @ 00422290 ==== 
 * signature: undefined FUN_00422290(void)
 * body: 00422290-004222d2
 */

void __thiscall FUN_00422290(int param_1,int param_2)

{
  if (*(ushort *)(param_1 + 0x28) <= *(ushort *)(param_1 + 0x2a)) {
    FUN_00428ee0();
  }
  *(int *)(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x2a) * 4) = param_2;
  if (*(int *)(param_2 + 0xc) == -1) {
    *(uint *)(param_2 + 0xc) = (uint)*(ushort *)(param_1 + 0x2a);
    *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + 1;
    return;
  }
  *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_1 + 0x2a);
  *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + 1;
  return;
}


