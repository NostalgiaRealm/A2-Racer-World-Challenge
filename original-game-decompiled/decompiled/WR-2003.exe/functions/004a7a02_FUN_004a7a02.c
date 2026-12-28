
/* ==== FUN_004a7a02 @ 004a7a02 ==== 
 * signature: undefined FUN_004a7a02(void)
 * body: 004a7a02-004a7a0f
 */

void __thiscall FUN_004a7a02(int param_1,int *param_2)

{
  bool in_ZF;
  
  *param_2 = param_1;
  if (!in_ZF) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}


