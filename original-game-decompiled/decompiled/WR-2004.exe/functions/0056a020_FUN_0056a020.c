
/* ==== FUN_0056a020 @ 0056a020 ==== 
 * signature: undefined FUN_0056a020(void)
 * body: 0056a020-0056a20b
 */

void __thiscall FUN_0056a020(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBP;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 local_19;
  int local_18;
  char *pcStack_14;
  int iStack_c;
  undefined1 auStack_4 [4];
  
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  local_18 = param_1;
  FUN_005b26c0(param_2[0xf],&local_18);
  if (local_18 != 0) {
    FUN_00401960();
  }
  uVar9 = 1;
  (**(code **)(*(int *)param_2[0x12] + 8))(&local_19);
  if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
    (**(code **)(*(int *)param_2[0x12] + 8))(auStack_4,1);
    if ((char)iStack_c != '\0') {
      (**(code **)(*(int *)param_2[0x12] + 8))(&stack0xffffffd8,4);
      iVar3 = param_2[0x1b];
      if (param_2[0x1c] == iVar3) {
        iVar8 = iVar3 * 2;
        if (iVar3 == 0) {
          iVar8 = 1;
        }
        if (iVar8 != iVar3) {
          if (iVar8 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_004799e0(iVar8 * 4);
            uVar5 = 0;
            if (param_2[0x1c] != 0) {
              do {
                *(undefined4 *)(iVar3 + uVar5 * 4) = *(undefined4 *)(param_2[0x1a] + uVar5 * 4);
                uVar5 = uVar5 + 1;
              } while (uVar5 < (uint)param_2[0x1c]);
            }
          }
          if (param_2[0x1a] != 0) {
            FUN_00479a20(param_2[0x1a],param_2[0x1b] << 2);
          }
          param_2[0x1a] = iVar3;
          param_2[0x1b] = iVar8;
        }
      }
      *(undefined4 *)(param_2[0x1a] + param_2[0x1c] * 4) = uVar9;
      param_2[0x1c] = param_2[0x1c] + 1;
    }
    return;
  }
  (**(code **)(*(int *)param_2[0x12] + 8))(auStack_4,4);
  if (iStack_c < 1) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    uVar9 = thunk_FUN_00479a60(iStack_c + 1);
    *(undefined4 *)(param_1 + 8) = uVar9;
    (**(code **)(*(int *)param_2[0x12] + 8))(uVar9,iStack_c);
    *(undefined1 *)(iStack_c + *(int *)(param_1 + 8)) = 0;
  }
  pcVar4 = *(char **)(param_1 + 8);
  if (DAT_00658cc8 != (char *)0x0) {
    FUN_00564b40(pcVar4);
    pcVar4 = DAT_00658cc8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcStack_14 = cVar1;
      pcStack_14 = pcStack_14 + 1;
    } while (cVar1 != '\0');
    uVar9 = thunk_FUN_00479a60(0x104);
    thunk_FUN_00564c30(uVar9);
    FUN_00564bd0();
    *(undefined4 *)(param_1 + 0xc) = uVar9;
    (**(code **)(*param_2 + 4))((undefined4 *)(param_1 + 0xc));
    return;
  }
  uVar5 = 0xffffffff;
  pcVar7 = pcVar4;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar2 = (char *)thunk_FUN_00479a60(uVar5);
  pcVar7 = pcVar2;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar7 = pcVar7 + 1;
  }
  *(undefined4 *)(param_1 + 0xc) = pcVar2;
  (**(code **)(*param_2 + 4))((undefined4 *)(param_1 + 0xc));
  return;
}


