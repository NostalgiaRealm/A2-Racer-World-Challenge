
/* ==== FUN_00560ae3 @ 00560ae3 ==== 
 * signature: undefined FUN_00560ae3(void)
 * body: 00560ae3-00560b0c
 */

undefined4 * __thiscall FUN_00560ae3(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_005608f4();
  *param_1 = &PTR_FUN_00612278;
  param_1[2] = param_2;
  if (param_2 == 2) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  param_1[3] = uVar1;
  return param_1;
}


