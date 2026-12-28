
/* ==== FUN_005d7640 @ 005d7640 ==== 
 * signature: undefined FUN_005d7640(void)
 * body: 005d7640-005d7640
 */

undefined4 __thiscall
FUN_005d7640(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puStack_4;
  
  iVar7 = param_4;
  *(undefined4 *)(param_1 + 0x68) = param_2;
  iVar3 = FUN_00423d90(0x68);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005d7330(param_1,param_3,0,0);
  }
  *(undefined4 *)(param_1 + 0x8c) = uVar4;
  uVar4 = *(undefined4 *)(param_3 + 0x98);
  if (*(ushort *)(param_1 + 0x84) <= *(ushort *)(param_1 + 0x86)) {
    FUN_00429870();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x86) * 4) = uVar4;
  *(short *)(param_1 + 0x86) = *(short *)(param_1 + 0x86) + 1;
  iVar3 = 0;
  if (*(short *)(param_4 + 2) != 0) {
    puStack_4 = (undefined4 *)(param_1 + 0x38);
    do {
      iVar5 = FUN_00423d90(0x68);
      if (iVar5 == 0) {
        param_4 = 0;
      }
      else {
        param_4 = FUN_005d7330(param_1,*(undefined4 *)(*(int *)(iVar7 + 4) + iVar3 * 4),param_3,
                               *(undefined4 *)(*(int *)(param_5 + 4) + iVar3 * 4));
      }
      if (*(ushort *)(param_1 + 0x90) <= *(ushort *)(param_1 + 0x92)) {
        FUN_00429870();
      }
      *(int *)(*(int *)(param_1 + 0x94) + (uint)*(ushort *)(param_1 + 0x92) * 4) = param_4;
      *(short *)(param_1 + 0x92) = *(short *)(param_1 + 0x92) + 1;
      uVar4 = *(undefined4 *)(*(int *)(*(int *)(iVar7 + 4) + iVar3 * 4) + 0x98);
      if (*(ushort *)(param_1 + 0x84) <= *(ushort *)(param_1 + 0x86)) {
        FUN_00429870();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x86) * 4) = uVar4;
      *(short *)(param_1 + 0x86) = *(short *)(param_1 + 0x86) + 1;
      *puStack_4 = 0;
      iVar3 = iVar3 + 1;
      puStack_4 = puStack_4 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar7 + 2));
  }
  FUN_0042a770(param_1);
  puVar6 = (undefined4 *)FUN_00423d90(0x24);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_00445630();
    puVar8 = puVar6;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    puVar6[6] = param_1;
    uVar2 = *(ushort *)(param_1 + 0x92);
    puVar6[8] = 6;
    iVar7 = 0x1c;
    puVar6[7] = (uint)uVar2;
    do {
      *(undefined4 *)(iVar7 + puVar6[6]) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 < 0x34);
  }
  piVar1 = (int *)(puVar6[6] + 0x1c + *(int *)(param_1 + 0x78) * 4);
  if (*piVar1 == 0) {
    *piVar1 = 1;
    puVar6[8] = puVar6[8] + -1;
  }
  iVar7 = *(int *)(param_1 + 0x74) + 3;
  if (*(int *)(puVar6[6] + 0x1c + iVar7 * 4) == 0) {
    *(undefined4 *)(puVar6[6] + 0x1c + iVar7 * 4) = 1;
    puVar6[8] = puVar6[8] + -1;
  }
  piVar1 = (int *)(puVar6[6] + 0x1c + (*(int *)(param_1 + 0x78) + 3) * 4);
  if (*piVar1 == 0) {
    *piVar1 = 1;
    puVar6[8] = puVar6[8] + -1;
  }
  iVar7 = *(int *)(param_1 + 0x7c) + 3;
  if (*(int *)(puVar6[6] + 0x1c + iVar7 * 4) == 0) {
    *(undefined4 *)(puVar6[6] + 0x1c + iVar7 * 4) = 1;
    puVar6[8] = puVar6[8] + -1;
  }
  uVar4 = FUN_005d8510();
  FUN_00423dd0(puVar6);
  return uVar4;
}


