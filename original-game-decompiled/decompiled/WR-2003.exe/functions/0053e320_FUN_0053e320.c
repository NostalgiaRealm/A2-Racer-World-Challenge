
/* ==== FUN_0053e320 @ 0053e320 ==== 
 * signature: undefined FUN_0053e320(void)
 * body: 0053e320-0053e397
 */

void __thiscall FUN_0053e320(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053d450();
  FUN_0053ea30(*param_1,*param_1 + iVar1 * 8);
  if (param_2 == '\0') {
    FUN_0053e4d0(0);
  }
  else {
    uVar2 = FUN_0053e4f0();
    FUN_0053ea10(*param_1,uVar2);
    FUN_0053e4d0(0);
    FUN_0053ec60(0);
    *param_1 = 0;
  }
  return;
}


