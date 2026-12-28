
/* ==== FUN_0053e1c0 @ 0053e1c0 ==== 
 * signature: undefined FUN_0053e1c0(void)
 * body: 0053e1c0-0053e25a
 */

void __thiscall FUN_0053e1c0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0053d450();
  cVar1 = FUN_0053e920(iVar2 + 1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0053d450();
    uVar3 = FUN_0053e7c0(iVar2 + 1);
    FUN_0053e960(uVar3);
  }
  iVar2 = FUN_0053d450();
  iVar2 = FUN_0053d6a0(0xc,*param_1 + iVar2 * 0xc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0053e460(param_2);
  }
  iVar2 = FUN_0053d450(uVar3);
  FUN_0053e4d0(iVar2 + 1);
  return;
}


