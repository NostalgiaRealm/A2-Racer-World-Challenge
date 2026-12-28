
/* ==== FUN_00550f00 @ 00550f00 ==== 
 * signature: undefined FUN_00550f00(void)
 * body: 00550f00-00550fd7
 */

void __fastcall FUN_00550f00(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_006112d8;
  piVar2 = param_1 + 7;
  iVar3 = 5;
  do {
    if (*piVar2 != 0) {
      FUN_00401e10();
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar2 = param_1 + 0xc;
  iVar3 = 5;
  do {
    if (*piVar2 != 0) {
      FUN_00401e10();
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_005510e0();
  if ((((param_1[0x23] != 0) && (iVar3 = *(int *)(param_1[0x23] + 8), iVar3 != 0)) &&
      (*(int *)(iVar3 + 4) != 0)) && (*(int *)(*(int *)(iVar3 + 4) + 4) == 2)) {
    FUN_004020d0(iVar3);
  }
  if (param_1[0x23] != 0) {
    FUN_00401e10();
  }
  iVar3 = param_1[0x22];
  if ((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 4) + -1, *(int *)(iVar3 + 4) = iVar1, iVar1 == 0)) {
    FUN_00401e00();
  }
  iVar3 = 0x16;
  do {
    FUN_0053eb80();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 5;
  do {
    FUN_0053eb80();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00552670();
  return;
}


