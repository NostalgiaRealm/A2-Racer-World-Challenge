
/* ==== FUN_005560cf @ 005560cf ==== 
 * signature: undefined FUN_005560cf(void)
 * body: 005560cf-005560fb
 */

undefined4 FUN_005560cf(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == 10) && (param_1 < 0)) {
    uVar1 = 1;
    param_3 = 10;
  }
  else {
    uVar1 = 0;
  }
  FUN_005560fc(param_1,param_2,param_3,uVar1);
  return param_2;
}


