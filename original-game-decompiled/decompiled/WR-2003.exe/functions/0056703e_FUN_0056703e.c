
/* ==== FUN_0056703e @ 0056703e ==== 
 * signature: undefined FUN_0056703e(void)
 * body: 0056703e-00567058
 */

void FUN_0056703e(int param_1,undefined4 *param_2)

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


