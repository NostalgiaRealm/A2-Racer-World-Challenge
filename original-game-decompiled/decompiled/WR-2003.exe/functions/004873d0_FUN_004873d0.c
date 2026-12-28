
/* ==== FUN_004873d0 @ 004873d0 ==== 
 * signature: undefined FUN_004873d0(void)
 * body: 004873d0-00487742
 */

undefined1 __thiscall
FUN_004873d0(uint param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
            int param_7)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint uVar5;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar6;
  undefined4 extraout_ECX_03;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *unaff_retaddr;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  undefined1 local_10 [12];
  uint local_4;
  
  piVar4 = param_5;
  if (*(char *)(param_1 + 0x11) != '\0') {
    piVar10 = param_4;
    piVar12 = param_5;
    FUN_0050fda0(&param_3);
    uVar1 = FUN_0048bd50(param_2,param_1,piVar10,piVar12);
    if ((char)param_7 != '\0') {
      uVar13 = 1;
      uVar11 = 6;
      uVar6 = extraout_ECX;
      FUN_0050fda0(piVar4);
      FUN_00487bb0(uVar6,uVar11,uVar13);
    }
    if (param_3 != (int *)0x0) {
      FUN_004019a0();
    }
    FUN_004780a0();
    return uVar1;
  }
  iVar9 = 0;
  iVar7 = 0;
  local_18 = (undefined4 *)0x0;
  uVar5 = param_1;
  if (*(short *)(param_1 + 0x16) != 0) {
    piVar4 = (int *)(param_1 + 0x12);
    do {
      iVar3 = __strcmpi((char *)(*(int *)(iVar9 + *piVar4) + 6),(char *)(*param_2 + 6));
      if (((iVar3 == 0) &&
          (iVar3 = __strcmpi((char *)(*(int *)(iVar9 + 4 + *piVar4) + 6),(char *)(*param_4 + 6)),
          iVar3 == 0)) &&
         (iVar3 = __strcmpi((char *)(*(int *)(iVar9 + 8 + *piVar4) + 6),(char *)(param_6 + 6)),
         iVar3 == 0)) {
        uVar5 = extraout_ECX_00;
        puVar8 = local_18;
        if (iVar7 != -1) goto LAB_0048768c;
        break;
      }
      uVar5 = (uint)*(ushort *)(param_1 + 0x16);
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 0x10;
    } while (iVar7 < (int)uVar5);
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_00478090(param_4);
    piVar4 = (int *)FUN_00487040(&local_14,param_2);
    if (*piVar4 != 0) {
      piVar10 = (int *)(*piVar4 + 4);
      *piVar10 = *piVar10 + 1;
    }
    local_18 = (undefined4 *)*piVar4;
    uVar6 = 0;
    puVar8 = local_18;
    if (local_14 != 0) {
      FUN_004019a0();
      uVar6 = extraout_ECX_02;
      puVar8 = local_18;
    }
  }
  else {
    FUN_00478090(param_4);
    piVar4 = (int *)FUN_00487230(&local_18,param_2,uVar5);
    if (*piVar4 != 0) {
      piVar10 = (int *)(*piVar4 + 4);
      *piVar10 = *piVar10 + 1;
    }
    puVar8 = (undefined4 *)*piVar4;
    uVar6 = 0;
    if (local_18 != (undefined4 *)0x0) {
      FUN_004019a0();
      uVar6 = extraout_ECX_01;
    }
  }
  if (puVar8 == (undefined4 *)0x0) {
    local_1c = 0;
  }
  else {
    cVar2 = FUN_00407a70(&DAT_00666f00);
    local_1c = -(uint)(cVar2 != '\0') & (uint)puVar8;
    uVar6 = extraout_ECX_03;
  }
  if ((local_1c == 0) || (*(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1, local_1c == 0)) {
    if (puVar8 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
    if (param_3 != (int *)0x0) {
      FUN_004019a0();
    }
    FUN_004780a0();
    return 0;
  }
  if ((char)param_7 != '\0') {
    uVar13 = 1;
    uVar11 = 6;
    FUN_0050fda0(&local_1c);
    FUN_00487bb0(uVar6,uVar11,uVar13);
  }
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_0041b670(0);
  FUN_004780e0(param_4);
  FUN_004780e0(param_2);
  if (local_1c != 0) {
    *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
  }
  if (local_4 != 0) {
    FUN_004019a0();
  }
  local_4 = local_1c;
  FUN_004780e0(&param_6);
  FUN_0048da90(local_10);
  FUN_0041b690();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if (local_1c != 0) {
    FUN_004019a0();
  }
LAB_0048768c:
  FUN_00486e60(&param_7);
  piVar4 = param_5;
  if (param_7 != 0) {
    *(int *)(param_7 + 4) = *(int *)(param_7 + 4) + 1;
  }
  if (*param_5 != 0) {
    FUN_004019a0();
  }
  *piVar4 = param_7;
  if (param_7 != 0) {
    FUN_004019a0();
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0x9c))(*piVar4,0);
  }
  FUN_0056c5a0();
  FUN_0056c210();
  (**(code **)(*(int *)*piVar4 + 0x60))(0,1);
  if (puVar8 != (undefined4 *)0x0) {
    piVar4 = puVar8 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar8)(1);
    }
  }
  if (((unaff_retaddr != (undefined4 *)0x0) &&
      (iVar7 = unaff_retaddr[1], unaff_retaddr[1] = iVar7 + -1, iVar7 + -1 == 0)) &&
     (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  FUN_004780a0();
  return 1;
}


