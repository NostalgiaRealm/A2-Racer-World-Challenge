
/* ==== FUN_0056f4c0 @ 0056f4c0 ==== 
 * signature: undefined FUN_0056f4c0(void)
 * body: 0056f4c0-0056f6b7
 */

void __thiscall FUN_0056f4c0(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_EBP;
  char *pcVar6;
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
  FUN_005bd6c0(param_2[0xf],&local_18);
  if (local_18 != 0) {
    FUN_004019a0();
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
            iVar3 = FUN_0047bb40(iVar8 * 4);
            uVar4 = 0;
            if (param_2[0x1c] != 0) {
              do {
                *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(param_2[0x1a] + uVar4 * 4);
                uVar4 = uVar4 + 1;
              } while (uVar4 < (uint)param_2[0x1c]);
            }
          }
          if (param_2[0x1a] != 0) {
            FUN_0047bb80(param_2[0x1a],param_2[0x1b] << 2);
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
    uVar9 = FUN_00423d90(iStack_c + 1);
    *(undefined4 *)(param_1 + 8) = uVar9;
    (**(code **)(*(int *)param_2[0x12] + 8))(uVar9,iStack_c);
    *(undefined1 *)(*(int *)(param_1 + 8) + iStack_c) = 0;
  }
  pcVar6 = *(char **)(param_1 + 8);
  if (DAT_00667378 == (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = (char *)FUN_00423d90(uVar4);
    pcVar7 = pcVar2;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    *(undefined4 *)(param_1 + 0xc) = pcVar2;
    (**(code **)(*param_2 + 4))((undefined4 *)(param_1 + 0xc));
    return;
  }
  FUN_0056a480(pcVar6);
  uVar4 = 0xffffffff;
  pcVar6 = DAT_00667378;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcStack_14 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcStack_14 = pcStack_14 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcStack_14 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcStack_14 = pcStack_14 + 1;
  }
  uVar9 = FUN_00423d90(0x104);
  FUN_0056a550(uVar9);
  FUN_0056a510();
  *(undefined4 *)(param_1 + 0xc) = uVar9;
  (**(code **)(*param_2 + 4))((undefined4 *)(param_1 + 0xc));
  return;
}


