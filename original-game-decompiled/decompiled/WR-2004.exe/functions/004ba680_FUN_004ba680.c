
/* ==== FUN_004ba680 @ 004ba680 ==== 
 * signature: undefined FUN_004ba680(void)
 * body: 004ba680-004ba711
 */

void __fastcall FUN_004ba680(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = 0;
  iVar4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
      iVar3 = *(int *)(iVar2 + 0x20);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0x14);
      }
      *(undefined4 *)(iVar2 + 0x40) = uVar1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar4 * 4) + 0x38) =
           *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar4 * 4) + 0x3c) =
           *(undefined4 *)(param_1 + 0x9c);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  FUN_004ba720();
  FUN_004ba800();
  uVar5 = (uint)*(ushort *)(param_1 + 0xc);
  iVar4 = 0;
  if (uVar5 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
      if ((int)uVar5 < *(int *)(iVar2 + 0x38)) {
        *(uint *)(iVar2 + 0x38) = uVar5;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
      if ((int)(uint)*(ushort *)(param_1 + 0xc) < *(int *)(iVar2 + 0x3c)) {
        *(uint *)(iVar2 + 0x3c) = (uint)*(ushort *)(param_1 + 0xc);
      }
      uVar5 = (uint)*(ushort *)(param_1 + 0xc);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar5);
  }
  return;
}


