
/* ==== FUN_004b7d70 @ 004b7d70 ==== 
 * signature: undefined FUN_004b7d70(void)
 * body: 004b7d70-004b7dad
 */

void FUN_004b7d70(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    iVar2 = param_2 + 4;
    do {
      puVar1 = (undefined4 *)(param_2 + -8);
      param_2 = param_2 + -8;
      iVar2 = iVar2 + -8;
      param_3 = param_3 + -2;
      *param_3 = *puVar1;
      FUN_004780e0(iVar2);
    } while (param_2 != param_1);
  }
  return;
}


