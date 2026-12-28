
/* ==== FUN_00557ea5 @ 00557ea5 ==== 
 * signature: undefined FUN_00557ea5(void)
 * body: 00557ea5-00557ed5
 */

void FUN_00557ea5(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00557e70(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


