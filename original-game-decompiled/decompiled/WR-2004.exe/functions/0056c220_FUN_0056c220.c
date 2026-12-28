
/* ==== FUN_0056c220 @ 0056c220 ==== 
 * signature: undefined FUN_0056c220(void)
 * body: 0056c220-0056c4e4
 */

void __fastcall FUN_0056c220(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  int local_14 [5];
  
  *param_1 = &PTR_FUN_00612b24;
  uVar5 = 0;
  if (DAT_00658ac8 != 0) {
    do {
      if (*(undefined4 **)(DAT_00658ac0 + uVar5 * 4) == param_1) {
        FUN_005b0b40(uVar5);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00658ac8);
  }
  uVar5 = 0;
  if (param_1[0x71] != 0) {
    do {
      *(undefined4 *)(param_1[0x6f] + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x71]);
  }
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  uVar5 = 0;
  if (param_1[100] != 0) {
    do {
      local_14[0] = 0;
      if (uVar5 < (uint)param_1[99]) {
        if (uVar5 < (uint)param_1[100]) {
          piVar2 = (int *)FUN_004bf0d0(0);
          bVar6 = local_14[0] == *piVar2;
          FUN_0048ba30();
          if (bVar6) {
            piVar2 = (int *)FUN_004bf0d0(0);
            iVar1 = *(int *)(param_1[0x62] + uVar5 * 4);
            iVar3 = *piVar2;
            FUN_0048ba30();
            if (iVar1 != iVar3) {
              iVar3 = param_1[0x65] + -1;
              goto LAB_0056c368;
            }
          }
          else {
            piVar2 = (int *)FUN_004bf0d0(0);
            iVar1 = *(int *)(param_1[0x62] + uVar5 * 4);
            iVar3 = *piVar2;
            FUN_0048ba30();
            if (iVar1 == iVar3) {
              iVar3 = param_1[0x65] + 1;
LAB_0056c368:
              param_1[0x65] = iVar3;
            }
          }
        }
        else {
          param_1[100] = uVar5 + 1;
          piVar2 = (int *)FUN_004bf0d0(0);
          bVar6 = local_14[0] != *piVar2;
          FUN_0048ba30();
          if (bVar6) {
            iVar3 = param_1[0x65] + 1;
            goto LAB_0056c368;
          }
        }
        FUN_004595c0(local_14);
        if (local_14[0] != 0) {
          FUN_00401960();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[100]);
  }
  uVar5 = 0;
  if (param_1[100] != 0) {
    do {
      uVar4 = FUN_004bf0d0(0);
      FUN_004595c0(uVar4);
      FUN_0048ba30();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[100]);
  }
  param_1[100] = 0;
  param_1[0x65] = 0;
  uVar5 = 0;
  if (param_1[0x6a] != 0) {
    do {
      local_14[0] = 0;
      FUN_005b0c60(uVar5,local_14);
      if (local_14[0] != 0) {
        FUN_00401960();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x6a]);
  }
  uVar5 = 0;
  if (param_1[0x6a] != 0) {
    do {
      uVar4 = FUN_00538a60(0);
      FUN_005b3110(uVar4);
      FUN_005b00b0();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x6a]);
  }
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  thunk_FUN_00479b20(param_1[0x91]);
  param_1[0x6e] = &PTR_FUN_00612bc4;
  FUN_005b31b0(param_1[0x6f],param_1[0x70]);
  if (param_1[0x6d] != 0) {
    FUN_00401960();
  }
  param_1[0x67] = &PTR_FUN_00612bcc;
  FUN_005b3580(param_1[0x68],param_1[0x69]);
  FUN_005b0bd0();
  FUN_0041b310();
  FUN_00566640();
  return;
}


