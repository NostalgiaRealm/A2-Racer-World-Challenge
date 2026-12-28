
/* ==== FUN_0043f7d0 @ 0043f7d0 ==== 
 * signature: undefined FUN_0043f7d0(void)
 * body: 0043f7d0-0043f934
 */

void __thiscall FUN_0043f7d0(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x24) + 0x98);
  iVar6 = *(int *)(*(int *)(param_2 + 0x10) + 0x98);
  FUN_004379c0();
  FUN_004379c0();
  FUN_0042cc30(param_2);
  iVar3 = FUN_0042cbb0(param_2);
  if (iVar3 == 1) {
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) & 0xffffff01 | 1;
  }
  iVar3 = FUN_004384b0(param_1);
  iVar4 = FUN_004384b0(param_1);
  iVar5 = FUN_00441200(param_2);
  *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + -1;
  if (iVar5 < (int)(uint)*(ushort *)(iVar3 + 2)) {
    do {
      *(undefined4 *)(*(int *)(iVar3 + 4) + iVar5 * 4) =
           *(undefined4 *)(*(int *)(iVar3 + 4) + 4 + iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 2));
  }
  if (*(short *)(iVar3 + 2) == 0) {
    FUN_00438590(iVar3);
    FUN_0042cd80(iVar6);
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
  *(short *)(iVar4 + 2) = (short)uVar7;
  if (iVar6 < (int)(uVar7 & 0xffff)) {
    do {
      *(undefined4 *)(*(int *)(iVar4 + 4) + iVar6 * 4) =
           *(undefined4 *)(*(int *)(iVar4 + 4) + 4 + iVar6 * 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(iVar4 + 2));
  }
  if (*(short *)(iVar4 + 2) == 0) {
    FUN_00438590(iVar4);
    FUN_0042cd80(iVar1);
    puVar2 = *(uint **)(iVar1 + 0x178);
    *puVar2 = *puVar2 & 0xfffffdff | 0x100;
  }
  if (param_2 != 0) {
    FUN_0043f5b0();
    FUN_00423dd0(param_2);
  }
  return;
}


