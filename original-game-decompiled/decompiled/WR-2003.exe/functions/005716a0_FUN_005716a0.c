
/* ==== FUN_005716a0 @ 005716a0 ==== 
 * signature: undefined FUN_005716a0(void)
 * body: 005716a0-00571955
 */

void __fastcall FUN_005716a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  int local_14 [5];
  
  *param_1 = &PTR_FUN_0061ea38;
  uVar5 = 0;
  if (DAT_0066716c != 0) {
    do {
      if (*(undefined4 **)(DAT_00667164 + uVar5 * 4) == param_1) {
        FUN_005bb760(uVar5);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_0066716c);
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
          piVar2 = (int *)FUN_004fbce0(0);
          bVar6 = local_14[0] == *piVar2;
          FUN_004fbcc0();
          if (bVar6) {
            piVar2 = (int *)FUN_004fbce0(0);
            iVar1 = *(int *)(param_1[0x62] + uVar5 * 4);
            iVar3 = *piVar2;
            FUN_004fbcc0();
            if (iVar1 != iVar3) {
              iVar3 = param_1[0x65] + -1;
              goto LAB_005717e0;
            }
          }
          else {
            piVar2 = (int *)FUN_004fbce0(0);
            iVar1 = *(int *)(param_1[0x62] + uVar5 * 4);
            iVar3 = *piVar2;
            FUN_004fbcc0();
            if (iVar1 == iVar3) {
              iVar3 = param_1[0x65] + 1;
LAB_005717e0:
              param_1[0x65] = iVar3;
            }
          }
        }
        else {
          param_1[100] = uVar5 + 1;
          piVar2 = (int *)FUN_004fbce0(0);
          bVar6 = local_14[0] != *piVar2;
          FUN_004fbcc0();
          if (bVar6) {
            iVar3 = param_1[0x65] + 1;
            goto LAB_005717e0;
          }
        }
        FUN_004fc050(local_14);
        if (local_14[0] != 0) {
          FUN_004019a0();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[100]);
  }
  uVar5 = 0;
  if (param_1[100] != 0) {
    do {
      uVar4 = FUN_004fbce0(0);
      FUN_004fc050(uVar4);
      FUN_004fbcc0();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[100]);
  }
  param_1[100] = 0;
  param_1[0x65] = 0;
  uVar5 = 0;
  if (param_1[0x6a] != 0) {
    do {
      local_14[0] = 0;
      FUN_005beaa0(uVar5,local_14);
      if (local_14[0] != 0) {
        FUN_004019a0();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x6a]);
  }
  uVar5 = 0;
  if (param_1[0x6a] != 0) {
    do {
      uVar4 = FUN_005bb8d0(0);
      FUN_005bee00(uVar4);
      FUN_005bad30();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x6a]);
  }
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  FUN_00423dd0(param_1[0x91]);
  param_1[0x6e] = &PTR_FUN_0061ead8;
  FUN_005be440(param_1[0x6f],param_1[0x70]);
  if (param_1[0x6d] != 0) {
    FUN_004019a0();
  }
  param_1[0x67] = &PTR_FUN_0061eae0;
  FUN_005be8f0(param_1[0x68],param_1[0x69]);
  FUN_005bb7f0();
  FUN_0041b690();
  FUN_0056bd80();
  return;
}


