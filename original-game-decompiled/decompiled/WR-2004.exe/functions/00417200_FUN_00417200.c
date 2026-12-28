
/* ==== FUN_00417200 @ 00417200 ==== 
 * signature: undefined FUN_00417200(void)
 * body: 00417200-0041729d
 */

XElementButtonColor * __thiscall FUN_00417200(XElementButtonColor *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined ***)param_1 = &PTR_FUN_00608dec;
  iVar1 = *(int *)(param_1 + 0x104);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = *(int *)(param_1 + 0x100);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = *(int *)(param_1 + 0xfc);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = *(int *)(param_1 + 0xf8);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  CMFCRibbonInfo::XElementButtonColor::~XElementButtonColor(param_1);
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


