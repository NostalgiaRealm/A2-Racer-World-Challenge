
/* ==== FUN_0053e6a0 @ 0053e6a0 ==== 
 * signature: undefined FUN_0053e6a0(void)
 * body: 0053e6a0-0053e717
 */

void __thiscall FUN_0053e6a0(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053d450();
  FUN_0053e850(*param_1,*param_1 + iVar1 * 4);
  if (param_2 == '\0') {
    FUN_0053e4d0(0);
  }
  else {
    uVar2 = FUN_0053eca0();
    FUN_0053e830(*param_1,uVar2);
    FUN_0053e4d0(0);
    FUN_0053ec60(0);
    *param_1 = 0;
  }
  return;
}


