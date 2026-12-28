
/* ==== FUN_00557ed6 @ 00557ed6 ==== 
 * signature: undefined FUN_00557ed6(void)
 * body: 00557ed6-00557f0d
 */

void FUN_00557ed6(char *param_1,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00557e70((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


