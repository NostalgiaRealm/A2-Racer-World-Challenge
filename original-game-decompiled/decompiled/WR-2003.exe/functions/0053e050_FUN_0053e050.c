
/* ==== FUN_0053e050 @ 0053e050 ==== 
 * signature: undefined FUN_0053e050(void)
 * body: 0053e050-0053e0c7
 */

void __thiscall FUN_0053e050(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053d450();
  FUN_0053e8f0(*param_1,*param_1 + iVar1 * 4);
  if (param_2 == '\0') {
    FUN_0053e4d0(0);
  }
  else {
    uVar2 = FUN_0053ec80();
    FUN_0053e830(*param_1,uVar2);
    FUN_0053e4d0(0);
    FUN_0053ec60(0);
    *param_1 = 0;
  }
  return;
}


