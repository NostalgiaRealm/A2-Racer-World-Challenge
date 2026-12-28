
/* ==== FUN_004c43a0 @ 004c43a0 ==== 
 * signature: undefined FUN_004c43a0(void)
 * body: 004c43a0-004c4595
 */

undefined4 __thiscall FUN_004c43a0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00475d20(&DAT_00636b20);
  local_14 = 0;
  iVar1 = FUN_00478fb0(local_10 + 6);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00479110(&local_4);
    if (DAT_0065724c == 0) {
      FUN_004acff0();
    }
    uVar3 = FUN_004ad5a0(&local_8,*piVar2 + 6,1,*param_3);
    FUN_00472b80(uVar3);
    if (local_8 != 0) {
      FUN_00401e10();
    }
    FUN_00475e70();
  }
  FUN_004bf620(&local_14);
  FUN_0049a1e0();
  FUN_00475e70();
  if (param_2 == 0) {
    return 0;
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  *(int *)(param_1 + 0x24) = param_2;
  FUN_00475d20(s_Water_00636b18);
  local_14 = 0;
  iVar1 = FUN_00478fb0(local_10 + 6);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00479110(&local_8);
    if (DAT_0065724c == 0) {
      FUN_004acff0();
    }
    uVar3 = FUN_004ad5a0(&local_4,*piVar2 + 6,1,*param_3);
    FUN_00472b80(uVar3);
    if (local_4 != 0) {
      FUN_00401e10();
    }
    FUN_00475e70();
  }
  FUN_004bf620(&local_14);
  FUN_0049a1e0();
  FUN_00475e70();
  if (local_c == 0) {
    if (param_2 != 0) {
      iVar1 = *(int *)(param_2 + 4) + -1;
      *(int *)(param_2 + 4) = iVar1;
      if (iVar1 == 0) {
        FUN_00401e00();
      }
    }
    return 0;
  }
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00401e10();
  }
  *(int *)(param_1 + 0x20) = local_c;
  if (local_c != 0) {
    FUN_00401e10();
  }
  if (param_2 != 0) {
    FUN_00401e10();
  }
  return 1;
}


