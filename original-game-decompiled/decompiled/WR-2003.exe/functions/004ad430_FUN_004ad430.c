
/* ==== FUN_004ad430 @ 004ad430 ==== 
 * signature: undefined FUN_004ad430(void)
 * body: 004ad430-004ad45b
 */

void FUN_004ad430(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_2 + 4);
  param_2 = (int)param_1 - param_2;
  iVar2 = 10;
  do {
    puVar1[-1] = *param_1;
    *puVar1 = *(undefined4 *)(param_2 + (int)puVar1);
    param_1 = param_1 + 2;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


