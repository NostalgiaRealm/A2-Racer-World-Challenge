
/* ==== FUN_0046baa0 @ 0046baa0 ==== 
 * signature: undefined FUN_0046baa0(void)
 * body: 0046baa0-0046bc1d
 */

/* WARNING: Removing unreachable block (ram,0x0046bb97) */

void __fastcall FUN_0046baa0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  *param_1 = &PTR_FUN_0060b3a4;
  local_4 = 0;
  FUN_00472b80(&local_4);
  if ((local_4 != 0) &&
     (iVar2 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  FUN_00474620(0);
  if (param_1[0x22] != 0) {
    piVar1 = (int *)(param_1[0x22] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0x22] = 0;
  iVar2 = param_1[0x26];
  if (iVar2 != 0) {
    FUN_005899f0();
    thunk_FUN_00479b20(iVar2);
  }
  param_1[0x26] = 0;
  if (param_1[0x27] != 0) {
    piVar1 = (int *)(param_1[0x27] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0x27] = 0;
  if (param_1[0x28] != 0) {
    FUN_00401e10();
  }
  param_1[0x28] = 0;
  if (param_1[0x29] != 0) {
    FUN_00401e10();
  }
  param_1[0x29] = 0;
  if (param_1[0x2a] != 0) {
    FUN_00401e10();
  }
  param_1[0x2a] = 0;
  if (param_1[0x2b] != 0) {
    FUN_00401e10();
  }
  param_1[0x2b] = 0;
  if (param_1[0x2a] != 0) {
    FUN_00401e10();
  }
  if (param_1[0x29] != 0) {
    FUN_00401e10();
  }
  if (param_1[0x28] != 0) {
    FUN_00401e10();
  }
  if (param_1[0x27] != 0) {
    FUN_00401e10();
  }
  FUN_00474550();
  FUN_00475e70();
  FUN_00474550();
  if (param_1[0x22] != 0) {
    FUN_00401e10();
  }
  FUN_00474620(1);
  FUN_0049a810();
  return;
}


