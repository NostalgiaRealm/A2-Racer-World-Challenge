
/* ==== FUN_0042cd80 @ 0042cd80 ==== 
 * signature: undefined FUN_0042cd80(void)
 * body: 0042cd80-0042ce43
 */

void __thiscall FUN_0042cd80(int param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((*param_2 & 0xc) == 0) {
    iVar2 = *(ushort *)(param_1 + 0x2e) - 1;
    if (-1 < iVar2) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar2 * 4);
      do {
        if ((byte *)*puVar3 == param_2) break;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
      } while (-1 < iVar2);
    }
    uVar1 = *(ushort *)(param_1 + 0x2e) - 1;
    *(ushort *)(param_1 + 0x2e) = uVar1;
    if (iVar2 < (int)(uint)uVar1) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 4 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x2e));
    }
    FUN_0042a990(param_1 + 0x10);
    FUN_0042a990(param_1);
    FUN_0042a990(param_1 + 8);
  }
  iVar2 = *(ushort *)(param_1 + 0x26) - 1;
  if (-1 < iVar2) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar2 * 4);
    do {
      if ((byte *)*puVar3 == param_2) break;
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
  }
  uVar1 = *(ushort *)(param_1 + 0x26) - 1;
  *(ushort *)(param_1 + 0x26) = uVar1;
  if (iVar2 < (int)(uint)uVar1) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar2 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x28) + 4 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x26));
  }
  *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + -1;
  return;
}


