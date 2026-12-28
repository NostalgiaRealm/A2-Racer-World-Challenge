
/* ==== FUN_0055bc1f @ 0055bc1f ==== 
 * signature: undefined FUN_0055bc1f(void)
 * body: 0055bc1f-0055bc4b
 */

undefined4 FUN_0055bc1f(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == 10) && (param_1 < 0)) {
    uVar1 = 1;
    param_3 = 10;
  }
  else {
    uVar1 = 0;
  }
  FUN_0055bc4c(param_1,param_2,param_3,uVar1);
  return param_2;
}


