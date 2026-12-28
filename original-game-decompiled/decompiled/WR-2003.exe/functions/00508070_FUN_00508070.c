
/* ==== FUN_00508070 @ 00508070 ==== 
 * signature: undefined FUN_00508070(void)
 * body: 00508070-0050808b
 */

void FUN_00508070(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00508030(param_2);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


