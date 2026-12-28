
/* ==== FUN_004270b0 @ 004270b0 ==== 
 * signature: undefined FUN_004270b0(void)
 * body: 004270b0-00427164
 */

void __thiscall FUN_004270b0(int param_1,int param_2)

{
  int iVar1;
  
  *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xffcfffff | 0xc0000;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_2 + 0x74) = iVar1;
  *(undefined4 *)(param_2 + 0x78) = 0;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x78) = param_2;
  }
  *(int *)(param_1 + 8) = param_2;
  iVar1 = *(int *)(*(int *)(param_2 + 0x28) + 0x20);
  *(int *)(param_2 + 0x20) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_2 + 0x18;
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(int *)(*(int *)(param_2 + 0x28) + 0x20) = param_2 + 0x18;
  iVar1 = *(int *)(*(int *)(param_2 + 0x44) + 0x20);
  *(int *)(param_2 + 0x3c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_2 + 0x34;
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(int *)(*(int *)(param_2 + 0x44) + 0x20) = param_2 + 0x34;
  if ((*(int *)(*(int *)(*(int *)(param_2 + 0x28) + 0x98) + 0x10) != 0) ||
     (*(int *)(*(int *)(*(int *)(param_2 + 0x44) + 0x98) + 0x10) != 0)) {
    if (*(ushort *)(param_1 + 0xc) <= *(ushort *)(param_1 + 0xe)) {
      FUN_00428ee0();
    }
    *(int *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0xe) * 4) = param_2;
    *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + 1;
  }
  return;
}


