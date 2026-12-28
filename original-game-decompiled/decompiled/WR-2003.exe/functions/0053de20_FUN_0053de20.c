
/* ==== FUN_0053de20 @ 0053de20 ==== 
 * signature: undefined FUN_0053de20(void)
 * body: 0053de20-0053de2c;0053de2e-0053deb8
 */

void __thiscall FUN_0053de20(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0053d450();
  cVar1 = FUN_0053e920(iVar2 + 1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0053d450();
    uVar3 = FUN_0053e7c0(iVar2 + 1);
    FUN_0053e870(uVar3);
  }
  iVar2 = FUN_0053d450();
  iVar2 = FUN_0053d6a0(4,*param_1 + iVar2 * 4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0053dec0(param_2);
  }
  iVar2 = FUN_0053d450(uVar3);
  FUN_0053e4d0(iVar2 + 1);
  return;
}


