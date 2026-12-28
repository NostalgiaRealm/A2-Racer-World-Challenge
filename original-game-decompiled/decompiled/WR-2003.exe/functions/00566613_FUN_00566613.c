
/* ==== FUN_00566613 @ 00566613 ==== 
 * signature: undefined FUN_00566613(void)
 * body: 00566613-0056663c
 */

undefined4 * __thiscall FUN_00566613(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_00566424();
  *param_1 = &PTR_FUN_0061e198;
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


