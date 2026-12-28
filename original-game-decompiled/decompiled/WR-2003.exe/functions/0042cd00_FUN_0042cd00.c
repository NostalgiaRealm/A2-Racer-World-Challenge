
/* ==== FUN_0042cd00 @ 0042cd00 ==== 
 * signature: undefined FUN_0042cd00(void)
 * body: 0042cd00-0042cd7d
 */

void __thiscall FUN_0042cd00(int param_1,byte *param_2)

{
  if (*(ushort *)(param_1 + 0x24) <= *(ushort *)(param_1 + 0x26)) {
    FUN_00429870();
  }
  *(byte **)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x26) * 4) = param_2;
  *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x26) + 1;
  if ((*param_2 & 0xc) == 0) {
    if (*(ushort *)(param_1 + 0x2c) <= *(ushort *)(param_1 + 0x2e)) {
      FUN_00429870();
    }
    *(byte **)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x2e) * 4) = param_2;
    *(short *)(param_1 + 0x2e) = *(short *)(param_1 + 0x2e) + 1;
    FUN_0042aad0(param_1 + 8);
    FUN_0042aad0(param_1);
    FUN_0042aad0(param_1 + 0x10);
  }
  *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + 1;
  return;
}


