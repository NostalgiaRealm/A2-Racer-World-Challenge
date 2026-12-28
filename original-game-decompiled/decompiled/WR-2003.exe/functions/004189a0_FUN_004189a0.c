
/* ==== FUN_004189a0 @ 004189a0 ==== 
 * signature: undefined FUN_004189a0(void)
 * body: 004189a0-00418ab8;00418aba-00418ecb
 */

void __thiscall FUN_004189a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_4;
  
  thunk_FUN_004825b0();
  iVar2 = thunk_FUN_004825b0();
  switch(param_2) {
  case 1:
    puVar3 = (undefined4 *)FUN_0047bbc0(0x40);
    if (puVar3 == (undefined4 *)0x0) {
LAB_00418ce1:
      puVar3 = (undefined4 *)0x0;
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0x24);
      FUN_00477f50(s_AppSubStateGameLoad_0063aeec);
      FUN_00504700(&param_2,1);
      FUN_004780a0();
      puVar3[8] = 0;
      FUN_0041b670(uVar9);
      FUN_004143a0();
      *puVar3 = &PTR_FUN_00614d14;
    }
    break;
  case 2:
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x94) = 0;
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined1 *)(iVar2 + 0x48) = 0;
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x40) = 1;
    }
    FUN_00506b50();
    if (*(char *)(param_1 + 0x28) == '\0') {
      FUN_004189a0(3);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x24);
    iVar5 = 0;
    if (*(short *)(iVar2 + 0x5c) != 0) {
      do {
        FUN_0054f9f0(&DAT_006632f0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 0x5c));
    }
    puVar3 = (undefined4 *)FUN_0047bbc0(0x24);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00418ce1;
    uVar9 = *(undefined4 *)(param_1 + 0x24);
    FUN_00477f50(s_AppStateWaitForSkip_0063acec);
    FUN_00504700(&param_2,2);
    FUN_004780a0();
    FUN_0041b670(uVar9);
    *puVar3 = &PTR_FUN_00614bf0;
    break;
  case 3:
    if (*(char *)(iVar2 + 0x440) != '\0') {
      FUN_004189a0(4);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x24);
    iVar5 = 0;
    if (*(short *)(iVar2 + 0x5c) != 0) {
      do {
        FUN_0054f9f0(&DAT_00663308);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 0x5c));
    }
    puVar3 = (undefined4 *)FUN_0047bbc0(0x24);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00418ce1;
    uVar9 = *(undefined4 *)(param_1 + 0x24);
    FUN_00477f50(s_AppStateWaitForSkip_0063acec);
    FUN_00504700(&param_2,3);
    FUN_004780a0();
    FUN_0041b670(uVar9);
    *puVar3 = &PTR_FUN_00614bf0;
    break;
  case 4:
    iVar5 = *(int *)(param_1 + 0x24);
    iVar6 = 0;
    if (*(short *)(iVar5 + 0x5c) != 0) {
      do {
        FUN_0054f9f0(&DAT_006631a8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(iVar5 + 0x5c));
    }
    if (*(char *)(iVar2 + 0x440) == '\0') {
      FUN_00506dd0(0x3f000000,0x3e99999a);
    }
    puVar3 = (undefined4 *)FUN_0047bbc0(0x24);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00418ce1;
    uVar9 = *(undefined4 *)(param_1 + 0x24);
    FUN_00477f50(s_AppStateWaitForSkip_0063acec);
    FUN_00504700(&param_2,4);
    FUN_004780a0();
    FUN_0041b670(uVar9);
    *puVar3 = &PTR_FUN_00614bf0;
    break;
  case 5:
    iVar6 = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x94) = 1;
    iVar5 = *(int *)(param_1 + 0x24);
    if (*(short *)(iVar5 + 0x5c) != 0) {
      do {
        FUN_0054f9f0(&DAT_006632a0);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(iVar5 + 0x5c));
    }
    if (*(char *)(iVar2 + 0x440) == '\0') {
      FUN_00506dd0(0x3f800000,0x3e99999a);
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      iVar2 = FUN_004e1fc0(param_1 + 0x2c);
      goto joined_r0x00418eb6;
    }
    puVar3 = (undefined4 *)FUN_0047bbc0(0x44);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00418ce1;
    uVar9 = *(undefined4 *)(param_1 + 0x24);
    FUN_00477f50(s_AppSubStateGamePlay_0063af2c);
    FUN_00504700(&param_2,5);
    FUN_004780a0();
    puVar3[8] = 0;
    puVar3[9] = uVar9;
    puVar3[10] = 0;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    iVar2 = 2;
    do {
      FUN_00418ef0();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *puVar3 = &PTR_FUN_00614d3c;
    break;
  case 6:
    if (*(char *)(iVar2 + 0x440) == '\0') {
      FUN_00506dd0(0,0x3e99999a);
      FUN_005073a0(6,0x3ea8f5c3);
      FUN_005073a0(4,0);
      uVar9 = extraout_ECX;
      FUN_004b23a0(0);
      uVar8 = 0;
      piVar4 = &local_4;
      pcVar7 = s_OUTRO_0063b250;
      FUN_0040f4b0(piVar4,s_OUTRO_0063b250,0,uVar9);
      piVar4 = (int *)FUN_004b00e0(piVar4,pcVar7,uVar8,uVar9);
      if (*piVar4 != 0) {
        piVar1 = (int *)(*piVar4 + 4);
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = *(int *)(param_1 + 0x34);
      if ((iVar2 != 0) &&
         (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
        FUN_004f4230();
      }
      *(int *)(param_1 + 0x34) = *piVar4;
      if ((local_4 != 0) &&
         (iVar2 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar2, iVar2 == 0)) {
        FUN_004f4230();
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_004b1940(0);
        FUN_00506b80();
      }
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar2 = FUN_0047bbc0(0x50);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00415760(6,*(undefined4 *)(param_1 + 0x24));
      }
    }
    else {
      iVar2 = FUN_004e1fc0(param_1 + 0x30);
    }
    goto joined_r0x00418eb6;
  case 7:
    FUN_00506b80();
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_004b1b70();
      puVar3 = *(undefined4 **)(param_1 + 0x34);
      if (((puVar3 != (undefined4 *)0x0) &&
          (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
         (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    thunk_FUN_004825b0();
    FUN_00507500();
    FUN_005073a0(6,0x3f800000);
    FUN_005073a0(3,0x3f800000);
    FUN_005073a0(4,0x3f800000);
    iVar2 = FUN_0047bbc0(0x20);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00504b30(7);
    }
joined_r0x00418eb6:
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    goto LAB_00418ebb;
  default:
    goto switchD_004189d8_default;
  }
  iVar2 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
    FUN_005049d0(puVar3);
    return;
  }
LAB_00418ebb:
  FUN_005049d0(iVar2);
switchD_004189d8_default:
  return;
}


