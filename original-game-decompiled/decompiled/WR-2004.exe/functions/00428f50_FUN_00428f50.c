
/* ==== FUN_00428f50 @ 00428f50 ==== 
 * signature: undefined FUN_00428f50(void)
 * body: 00428f50-00428f7a
 */

undefined4 * __thiscall
FUN_00428f50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  param_1[1] = param_2;
  *param_1 = param_3;
  param_1[2] = param_4;
  uVar1 = FUN_004235f0(4,param_2);
  param_1[3] = uVar1;
  return param_1;
}


