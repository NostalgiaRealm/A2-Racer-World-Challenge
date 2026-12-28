
/* ==== FUN_0053edd0 @ 0053edd0 ==== 
 * signature: undefined FUN_0053edd0(void)
 * body: 0053edd0-0053ee2a
 */

int FUN_0053edd0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)FUN_0053d6a0(4,param_3);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}


