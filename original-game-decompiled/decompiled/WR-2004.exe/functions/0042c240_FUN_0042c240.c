
/* ==== FUN_0042c240 @ 0042c240 ==== 
 * signature: undefined FUN_0042c240(void)
 * body: 0042c240-0042c2fb
 */

void __thiscall FUN_0042c240(int param_1,byte *param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  
  if ((*param_2 & 0xc) == 0) {
    iVar1 = *(ushort *)(param_1 + 0x2e) - 1;
    if (-1 < iVar1) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 4);
      do {
        if ((byte *)*puVar3 == param_2) break;
        iVar1 = iVar1 + -1;
        puVar3 = puVar3 + -1;
      } while (-1 < iVar1);
    }
    uVar2 = *(ushort *)(param_1 + 0x2e) - 1;
    *(ushort *)(param_1 + 0x2e) = uVar2;
    if (iVar1 < (int)(uint)uVar2) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 4 + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x2e));
    }
    FUN_00429f70(param_1 + 0x10);
    FUN_00429f70(param_1);
    FUN_00429f70(param_1 + 8);
  }
  iVar1 = *(ushort *)(param_1 + 0x26) - 1;
  if (-1 < iVar1) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4);
    do {
      if ((byte *)*puVar3 == param_2) break;
      iVar1 = iVar1 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar1);
  }
  uVar2 = *(ushort *)(param_1 + 0x26) - 1;
  *(ushort *)(param_1 + 0x26) = uVar2;
  if (iVar1 < (int)(uint)uVar2) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x28) + 4 + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x26));
  }
  *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + -1;
  return;
}


