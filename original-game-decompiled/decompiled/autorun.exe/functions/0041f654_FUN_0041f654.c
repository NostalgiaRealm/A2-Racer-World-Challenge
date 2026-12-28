
/* ==== FUN_0041f654 @ 0041f654 ==== 
 * signature: undefined __register FUN_0041f654(int param_1, LPRECT param_2)
 * body: 0041f654-0041f6a3
 */

void FUN_0041f654(int param_1,LPRECT param_2)

{
  LONG LVar1;
  
  FUN_00426ea4();
  FUN_0041753c(*(int *)(param_1 + 0x1f0));
  LVar1 = FUN_00417498(*(int **)(param_1 + 0x1f0),&DAT_0041f6ac);
  param_2->top = param_2->top + LVar1;
  InflateRect(param_2,-1,-1);
  if (*(char *)(param_1 + 0x138) != '\0') {
    InflateRect(param_2,-1,-1);
  }
  return;
}


