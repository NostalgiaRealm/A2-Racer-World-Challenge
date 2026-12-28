
/* ==== FUN_0053e100 @ 0053e100 ==== 
 * signature: undefined FUN_0053e100(void)
 * body: 0053e100-0053e198
 */

void __thiscall FUN_0053e100(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0053d450();
  cVar1 = FUN_0053e920(iVar2 + 1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0053d450();
    uVar3 = FUN_00558420(iVar2 + 1);
    FUN_0041c1a0(uVar3);
  }
  iVar2 = FUN_0053d450();
  iVar2 = FUN_0053d6a0(4,*param_1 + iVar2 * 4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0050fda0(param_2);
  }
  iVar2 = FUN_0053d450(uVar3);
  FUN_0053e4d0(iVar2 + 1);
  return;
}


