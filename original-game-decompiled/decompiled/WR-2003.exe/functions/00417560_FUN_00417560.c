
/* ==== FUN_00417560 @ 00417560 ==== 
 * signature: undefined FUN_00417560(void)
 * body: 00417560-004175fd
 */

XElementButtonColor * __thiscall FUN_00417560(XElementButtonColor *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined ***)param_1 = &PTR_FUN_00614dec;
  iVar1 = *(int *)(param_1 + 0x104);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  iVar1 = *(int *)(param_1 + 0x100);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  iVar1 = *(int *)(param_1 + 0xfc);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  iVar1 = *(int *)(param_1 + 0xf8);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  CMFCRibbonInfo::XElementButtonColor::~XElementButtonColor(param_1);
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


