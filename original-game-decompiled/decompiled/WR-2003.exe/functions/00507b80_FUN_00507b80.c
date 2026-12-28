
/* ==== FUN_00507b80 @ 00507b80 ==== 
 * signature: undefined FUN_00507b80(void)
 * body: 00507b80-00507dea
 */

int * __thiscall FUN_00507b80(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_8;
  undefined1 local_4 [4];
  
  piVar1 = (int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x38) == 0) {
    if (DAT_006645ec == 0) {
      iVar4 = FUN_00423d90(0x20);
      if (iVar4 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    uVar5 = FUN_00507ef0(local_4);
    piVar6 = (int *)FUN_00478980(&local_8,uVar5);
    if (*piVar6 != 0) {
      piVar2 = (int *)(*piVar6 + 4);
      *piVar2 = *piVar2 + 1;
    }
    if (*piVar1 != 0) {
      FUN_00401e50();
    }
    *piVar1 = *piVar6;
    if (local_8 != 0) {
      FUN_00401e50();
    }
    FUN_004780a0();
    iVar4 = *piVar1;
    *param_2 = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      return param_2;
    }
  }
  else {
    piVar6 = (int *)FUN_00507ef0(local_4);
    iVar4 = FUN_0047c9e0(*(int *)(*piVar1 + 0xc) + 6,*piVar6 + 6);
    FUN_004780a0();
    if (iVar4 == 0) {
      iVar4 = *piVar1;
      *param_2 = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        return param_2;
      }
    }
    else {
      if (*(int *)(param_1 + 0x3c) != 0) {
        piVar6 = (int *)FUN_00507ef0(local_4);
        iVar4 = FUN_0047c9e0(*(int *)(*(int *)(param_1 + 0x3c) + 0xc) + 6,*piVar6 + 6);
        FUN_004780a0();
        if (iVar4 == 0) {
          iVar4 = *(int *)(param_1 + 0x3c);
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          iVar3 = *piVar1;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          iVar8 = *piVar1;
          if ((iVar8 != 0) &&
             (iVar7 = *(int *)(iVar8 + 4) + -1, *(int *)(iVar8 + 4) = iVar7, iVar7 == 0)) {
            FUN_004f4230();
          }
          *piVar1 = iVar4;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          iVar8 = *(int *)(param_1 + 0x3c);
          if ((iVar8 != 0) &&
             (iVar7 = *(int *)(iVar8 + 4) + -1, *(int *)(iVar8 + 4) = iVar7, iVar7 == 0)) {
            FUN_004f4230();
          }
          *(int *)(param_1 + 0x3c) = iVar3;
          iVar8 = *piVar1;
          *param_2 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          if ((iVar3 != 0) &&
             (iVar8 = *(int *)(iVar3 + 4) + -1, *(int *)(iVar3 + 4) = iVar8, iVar8 == 0)) {
            FUN_004f4230();
          }
          if (iVar4 != 0) {
            FUN_00401e50();
          }
          return param_2;
        }
      }
      if (*piVar1 != 0) {
        piVar6 = (int *)(*piVar1 + 4);
        *piVar6 = *piVar6 + 1;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_00401e50();
      }
      *(int *)(param_1 + 0x3c) = *piVar1;
      if (DAT_006645ec == 0) {
        iVar4 = FUN_00423d90(0x20);
        if (iVar4 == 0) {
          DAT_006645ec = 0;
        }
        else {
          DAT_006645ec = FUN_004784c0();
        }
      }
      uVar5 = FUN_00507ef0(&local_8);
      piVar6 = (int *)FUN_00478980(local_4,uVar5);
      if (*piVar6 != 0) {
        piVar2 = (int *)(*piVar6 + 4);
        *piVar2 = *piVar2 + 1;
      }
      if (*piVar1 != 0) {
        FUN_00401e50();
      }
      *piVar1 = *piVar6;
      FUN_0041bad0();
      FUN_004780a0();
      FUN_0050fda0(piVar1);
    }
  }
  return param_2;
}


