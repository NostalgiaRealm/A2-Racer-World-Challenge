
/* ==== FUN_0046d7f0 @ 0046d7f0 ==== 
 * signature: undefined FUN_0046d7f0(void)
 * body: 0046d7f0-0046d96d
 */

/* WARNING: Removing unreachable block (ram,0x0046d8e7) */

void __fastcall FUN_0046d7f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  *param_1 = &PTR_FUN_00617358;
  local_4 = 0;
  FUN_004c3da0(&local_4);
  if ((local_4 != 0) &&
     (iVar2 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  FUN_00476500(0);
  if (param_1[0x22] != 0) {
    piVar1 = (int *)(param_1[0x22] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0x22] = 0;
  iVar2 = param_1[0x26];
  if (iVar2 != 0) {
    FUN_00590670();
    FUN_00423dd0(iVar2);
  }
  param_1[0x26] = 0;
  if (param_1[0x27] != 0) {
    piVar1 = (int *)(param_1[0x27] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0x27] = 0;
  if (param_1[0x28] != 0) {
    FUN_00401e50();
  }
  param_1[0x28] = 0;
  if (param_1[0x29] != 0) {
    FUN_00401e50();
  }
  param_1[0x29] = 0;
  if (param_1[0x2a] != 0) {
    FUN_00401e50();
  }
  param_1[0x2a] = 0;
  if (param_1[0x2b] != 0) {
    FUN_00401e50();
  }
  param_1[0x2b] = 0;
  if (param_1[0x2a] != 0) {
    FUN_00401e50();
  }
  if (param_1[0x29] != 0) {
    FUN_00401e50();
  }
  if (param_1[0x28] != 0) {
    FUN_00401e50();
  }
  if (param_1[0x27] != 0) {
    FUN_00401e50();
  }
  FUN_004aeff0();
  FUN_004780a0();
  FUN_004aeff0();
  if (param_1[0x22] != 0) {
    FUN_00401e50();
  }
  FUN_00476500(1);
  FUN_0049cf00();
  return;
}


