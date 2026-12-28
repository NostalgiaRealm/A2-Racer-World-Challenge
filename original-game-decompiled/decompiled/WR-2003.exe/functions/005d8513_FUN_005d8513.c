
/* ==== FUN_005d8513 @ 005d8513 ==== 
 * signature: undefined FUN_005d8513(void)
 * body: 005d8513-005d8633
 */

undefined4 __fastcall FUN_005d8513(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack00000008;
  
  iVar4 = param_1[8] * param_1[7];
  iVar5 = iVar4 * iVar4 * 4;
  param_1[1] = iVar4;
  *param_1 = 0x2edbe6ff;
  iStack00000008 = iVar5;
  uVar2 = FUN_00423d90(iVar5);
  iVar1 = iVar4 * 4;
  param_1[3] = uVar2;
  uVar2 = FUN_00423d90(iVar1);
  param_1[4] = uVar2;
  uVar2 = FUN_00423d90(iVar1);
  param_1[5] = uVar2;
  iVar7 = 0;
  if (0 < (int)param_1[7]) {
    do {
      iVar5 = 0;
      iVar6 = 0x1c;
      do {
        if (*(int *)(param_1[6] + iVar6) != 1) {
          FUN_005d7fd0(iVar7,iVar5);
        }
        iVar6 = iVar6 + 4;
        iVar5 = iVar5 + 1;
      } while (iVar6 < 0x34);
      iVar7 = iVar7 + 1;
      iVar5 = iStack00000008;
    } while (iVar7 < (int)param_1[7]);
  }
  uVar2 = FUN_00423d90(iVar5);
  *(undefined4 *)(param_1[6] + 0x10) = uVar2;
  *(int *)(param_1[6] + 8) = iVar4;
  uVar2 = FUN_004473c0(param_1[6] + 4);
  if (param_1[3] != 0) {
    FUN_00423dd0(param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[5] != 0) {
    FUN_00423dd0(param_1[5]);
    param_1[5] = 0;
  }
  if (param_1[4] != 0) {
    FUN_00423dd0(param_1[4]);
    param_1[4] = 0;
  }
  uVar3 = FUN_00423d90(iVar1);
  *(undefined4 *)(param_1[6] + 0x14) = uVar3;
  uVar3 = FUN_00423d90(iVar1);
  *(undefined4 *)(param_1[6] + 0x18) = uVar3;
  *(undefined4 *)(param_1[6] + 4) = 0x2edbe6ff;
  return uVar2;
}


