
/* ==== FUN_0043e3f0 @ 0043e3f0 ==== 
 * signature: undefined FUN_0043e3f0(void)
 * body: 0043e3f0-0043e53b
 */

void __thiscall FUN_0043e3f0(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int *piVar8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x24) + 0x98);
  iVar6 = *(int *)(*(int *)(param_2 + 0x10) + 0x98);
  FUN_00436980();
  FUN_00436980();
  FUN_0042c0f0(param_2);
  iVar3 = FUN_0042c070(param_2);
  if (iVar3 == 1) {
    *(undefined1 *)(param_1 + 0x44) = 1;
  }
  iVar3 = FUN_00437410(param_1);
  iVar4 = FUN_00437410(param_1);
  iVar5 = FUN_0042aa50(param_2);
  *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + -1;
  if (iVar5 < (int)(uint)*(ushort *)(iVar3 + 2)) {
    do {
      *(undefined4 *)(*(int *)(iVar3 + 4) + iVar5 * 4) =
           *(undefined4 *)(*(int *)(iVar3 + 4) + 4 + iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 2));
  }
  if (*(short *)(iVar3 + 2) == 0) {
    FUN_004374e0(iVar3);
    FUN_0042c240(iVar6);
    puVar2 = *(uint **)(iVar6 + 0x178);
    *puVar2 = *puVar2 & 0xfffffdff | 0x100;
  }
  iVar6 = *(ushort *)(iVar4 + 2) - 1;
  if (-1 < iVar6) {
    piVar8 = (int *)(*(int *)(iVar4 + 4) + iVar6 * 4);
    do {
      if (*piVar8 == param_2) break;
      iVar6 = iVar6 + -1;
      piVar8 = piVar8 + -1;
    } while (-1 < iVar6);
  }
  uVar7 = *(ushort *)(iVar4 + 2) - 1;
  *(ushort *)(iVar4 + 2) = uVar7;
  if (iVar6 < (int)(uint)uVar7) {
    do {
      *(undefined4 *)(*(int *)(iVar4 + 4) + iVar6 * 4) =
           *(undefined4 *)(*(int *)(iVar4 + 4) + 4 + iVar6 * 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(iVar4 + 2));
  }
  if (*(short *)(iVar4 + 2) == 0) {
    FUN_004374e0(iVar4);
    FUN_0042c240(iVar1);
    puVar2 = *(uint **)(iVar1 + 0x178);
    *puVar2 = *puVar2 & 0xfffffdff | 0x100;
  }
  FUN_0043e1d0();
  thunk_FUN_00479b20(param_2);
  return;
}


