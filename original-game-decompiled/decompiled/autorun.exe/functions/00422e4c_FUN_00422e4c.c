
/* ==== FUN_00422e4c @ 00422e4c ==== 
 * signature: undefined __register FUN_00422e4c(int * param_1, char param_2, undefined4 param_3)
 * body: 00422e4c-00422fbb
 */

void FUN_00422e4c(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  DAT_0044a754 = param_1;
  param_1[1] = 0;
  GetCursorPos((LPPOINT)&DAT_0044a760);
  piVar1 = DAT_0044a754;
  DAT_0044a754[3] = DAT_0044a760;
  piVar1[4] = DAT_0044a764;
  DAT_0044a768 = GetCursor();
  DAT_0044a75c = FUN_00422140();
  DAT_0044a76c = param_3;
  uVar2 = FUN_00402ed8(param_1,(int)&PTR_FUN_004202a4);
  if ((char)uVar2 == '\0') {
    if (param_2 == '\0') {
      DAT_0044a770 = '\0';
    }
    else {
      DAT_0044a770 = '\x01';
    }
  }
  else {
    iVar4 = param_1[0x11];
    if (param_1[0x13] == iVar4 || param_1[0x13] - iVar4 < 0) {
      param_1[8] = 0;
      param_1[9] = 0;
    }
    else {
      *(double *)(param_1 + 8) =
           (double)(param_1[3] - iVar4) / (double)(param_1[0x13] - param_1[0x11]);
    }
    if (param_1[0x14] - param_1[0x12] < 1) {
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    else {
      *(double *)(param_1 + 10) =
           (double)(param_1[4] - param_1[0x12]) / (double)(param_1[0x14] - param_1[0x12]);
    }
    if (param_2 == '\0') {
      DAT_0044a770 = '\0';
    }
    else {
      DAT_0044a770 = '\x02';
      (**(code **)(*param_1 + 0x2c))();
    }
  }
  DAT_0044a774 = (int *)(**(code **)(*DAT_0044a754 + 8))();
  uVar2 = extraout_ECX;
  if (DAT_0044a774 != (int *)0x0) {
    iVar4 = DAT_0044a764;
    pHVar3 = GetDesktopWindow();
    FUN_0042c2bc(DAT_0044a774,pHVar3,DAT_0044a760,iVar4);
    uVar2 = extraout_ECX_00;
  }
  DAT_0044a77c = FUN_00402d30((int *)&PTR_FUN_00421f94,'\x01',uVar2);
  if (DAT_0044a770 != '\0') {
    FUN_00422b78((POINT *)&DAT_0044a760);
  }
  return;
}


