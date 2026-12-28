
/* ==== FUN_00539770 @ 00539770 ==== 
 * signature: undefined FUN_00539770(void)
 * body: 00539770-005397ca
 */

int FUN_00539770(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)FUN_005383a0(4,param_3);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}


