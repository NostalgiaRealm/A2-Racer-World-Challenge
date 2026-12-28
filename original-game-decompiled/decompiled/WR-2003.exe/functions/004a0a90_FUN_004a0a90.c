
/* ==== FUN_004a0a90 @ 004a0a90 ==== 
 * signature: undefined FUN_004a0a90(void)
 * body: 004a0a90-004a0ae5
 */

void __fastcall FUN_004a0a90(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 8) >> 8 & 1) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 **)(iVar1 + 0x34) = (undefined4 *)(param_1 + 0x4c);
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != iVar1 + (uint)*(ushort *)(param_1 + 0x10) * 4) {
      do {
        FUN_004a0a90();
        iVar1 = iVar1 + 4;
      } while (iVar1 != *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
    }
  }
  return;
}


