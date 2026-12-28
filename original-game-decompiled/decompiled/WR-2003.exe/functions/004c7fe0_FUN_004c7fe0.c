
/* ==== FUN_004c7fe0 @ 004c7fe0 ==== 
 * signature: undefined FUN_004c7fe0(void)
 * body: 004c7fe0-004c81d1
 */

undefined4 __thiscall FUN_004c7fe0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_00479ef0(s_General_0063a020);
  FUN_00477f50(&DAT_00644ee0);
  local_14 = 0;
  iVar1 = FUN_0047b310(local_10 + 6);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0047b470(&local_4);
    iVar1 = *piVar2;
    if (DAT_00665798 == 0) {
      FUN_004af9f0();
    }
    uVar3 = FUN_004b00e0(&local_8,iVar1 + 6,1,*param_3);
    FUN_004c3da0(uVar3);
    if (local_8 != 0) {
      FUN_00401e50();
    }
    FUN_004780a0();
  }
  FUN_0050fda0(&local_14);
  FUN_004af240();
  FUN_004780a0();
  if (param_2 == 0) {
    return 0;
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_004f4230();
    }
  }
  *(int *)(param_1 + 0x24) = param_2;
  FUN_00477f50(s_Water_00644ed8);
  local_14 = 0;
  iVar1 = FUN_0047b310(local_10 + 6);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0047b470(&local_8);
    iVar1 = *piVar2;
    if (DAT_00665798 == 0) {
      FUN_004af9f0();
    }
    uVar3 = FUN_004b00e0(&local_4,iVar1 + 6,1,*param_3);
    FUN_004c3da0(uVar3);
    if (local_4 != 0) {
      FUN_00401e50();
    }
    FUN_004780a0();
  }
  FUN_0050fda0(&local_14);
  FUN_004af240();
  FUN_004780a0();
  if (local_c == 0) {
    if (param_2 != 0) {
      iVar1 = *(int *)(param_2 + 4) + -1;
      *(int *)(param_2 + 4) = iVar1;
      if (iVar1 == 0) {
        FUN_004f4230();
      }
    }
    return 0;
  }
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00401e50();
  }
  *(int *)(param_1 + 0x20) = local_c;
  if (local_c != 0) {
    FUN_00401e50();
  }
  if (param_2 != 0) {
    FUN_00401e50();
  }
  return 1;
}


