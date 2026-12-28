
/* ==== FUN_00526532 @ 00526532 ==== 
 * signature: undefined FUN_00526532(void)
 * body: 00526532-0052658b
 */

undefined4 __thiscall FUN_00526532(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00536640(param_1);
  iVar1 = iVar1 << 1;
  iVar2 = FUN_00536620();
  if (iVar2 != 1) {
    iVar2 = FUN_00536620();
    if (iVar2 != 2) goto LAB_00526566;
  }
  iVar1 = iVar1 + 1;
LAB_00526566:
  if (iVar1 < *param_3) {
    uVar3 = 1;
  }
  else if (*param_3 < iVar1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


