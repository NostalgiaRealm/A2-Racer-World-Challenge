
/* ==== FUN_00417024 @ 00417024 ==== 
 * signature: int * __register FUN_00417024(int * param_1, char param_2, undefined4 param_3)
 * body: 00417024-004170e1
 */

int * FUN_00417024(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402d30(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
  piVar1 = FUN_00416530((int *)FUN_00415044,'\x01',extraout_ECX_00);
  param_1[3] = (int)piVar1;
  piVar1[3] = (int)param_1;
  piVar1[2] = (int)FUN_00417864;
  piVar1[5] = (int)(param_1 + 0xe);
  piVar1 = FUN_00416a5c((int *)&PTR_FUN_004151c0,'\x01',extraout_ECX_01);
  param_1[4] = (int)piVar1;
  piVar1[3] = (int)param_1;
  piVar1[2] = (int)FUN_00417884;
  piVar1[5] = (int)(param_1 + 0xe);
  piVar1 = FUN_00416d28((int *)&PTR_FUN_004152c0,'\x01',extraout_ECX_02);
  param_1[5] = (int)piVar1;
  piVar1[3] = (int)param_1;
  piVar1[2] = (int)FUN_004178a4;
  piVar1[5] = (int)(param_1 + 0xe);
  param_1[8] = 0xcc0020;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_0040f47c(DAT_0044a6a4,(int)param_1);
  if (cVar2 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


