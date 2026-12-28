
/* ==== FUN_00502fe0 @ 00502fe0 ==== 
 * signature: undefined FUN_00502fe0(void)
 * body: 00502fe0-0050324a
 */

int * __thiscall FUN_00502fe0(int param_1,int *param_2)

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
    if (DAT_006560b8 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    uVar5 = FUN_00503350(local_4);
    piVar6 = (int *)FUN_00476700(&local_8,uVar5);
    if (*piVar6 != 0) {
      piVar2 = (int *)(*piVar6 + 4);
      *piVar2 = *piVar2 + 1;
    }
    if (*piVar1 != 0) {
      FUN_00401e10();
    }
    *piVar1 = *piVar6;
    if (local_8 != 0) {
      FUN_00401e10();
    }
    FUN_00475e70();
    iVar4 = *piVar1;
    *param_2 = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      return param_2;
    }
  }
  else {
    piVar6 = (int *)FUN_00503350(local_4);
    iVar4 = FUN_0047aa40(*(int *)(*piVar1 + 0xc) + 6,*piVar6 + 6);
    FUN_00475e70();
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
        piVar6 = (int *)FUN_00503350(local_4);
        iVar4 = FUN_0047aa40(*(int *)(*(int *)(param_1 + 0x3c) + 0xc) + 6,*piVar6 + 6);
        FUN_00475e70();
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
            FUN_00401e00();
          }
          *piVar1 = iVar4;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          iVar8 = *(int *)(param_1 + 0x3c);
          if ((iVar8 != 0) &&
             (iVar7 = *(int *)(iVar8 + 4) + -1, *(int *)(iVar8 + 4) = iVar7, iVar7 == 0)) {
            FUN_00401e00();
          }
          *(int *)(param_1 + 0x3c) = iVar3;
          iVar8 = *piVar1;
          *param_2 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          if ((iVar3 != 0) &&
             (iVar8 = *(int *)(iVar3 + 4) + -1, *(int *)(iVar3 + 4) = iVar8, iVar8 == 0)) {
            FUN_00401e00();
          }
          if (iVar4 != 0) {
            FUN_00401e10();
          }
          return param_2;
        }
      }
      if (*piVar1 != 0) {
        piVar6 = (int *)(*piVar1 + 4);
        *piVar6 = *piVar6 + 1;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_00401e10();
      }
      *(int *)(param_1 + 0x3c) = *piVar1;
      if (DAT_006560b8 == 0) {
        iVar4 = thunk_FUN_00479a60(0x20);
        if (iVar4 == 0) {
          DAT_006560b8 = 0;
        }
        else {
          DAT_006560b8 = FUN_00476280();
        }
      }
      uVar5 = FUN_00503350(&local_8);
      piVar6 = (int *)FUN_00476700(local_4,uVar5);
      if (*piVar6 != 0) {
        piVar2 = (int *)(*piVar6 + 4);
        *piVar2 = *piVar2 + 1;
      }
      if (*piVar1 != 0) {
        FUN_00401e10();
      }
      *piVar1 = *piVar6;
      FUN_0041b5d0();
      FUN_00475e70();
      FUN_004bf620(piVar1);
    }
  }
  return param_2;
}


