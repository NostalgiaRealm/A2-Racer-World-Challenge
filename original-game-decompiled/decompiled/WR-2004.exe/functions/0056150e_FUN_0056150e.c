
/* ==== FUN_0056150e @ 0056150e ==== 
 * signature: undefined FUN_0056150e(void)
 * body: 0056150e-00561528
 */

void FUN_0056150e(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  param_1 = param_1 - (int)param_2;
  iVar1 = 3;
  do {
    *(undefined4 *)(param_1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


