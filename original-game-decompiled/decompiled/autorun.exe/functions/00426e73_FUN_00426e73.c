
/* ==== FUN_00426e73 @ 00426e73 ==== 
 * signature: undefined __register FUN_00426e73(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00426e73-00426ea0
 */

void FUN_00426e73(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_EBP;
  
  FUN_00426d58(*(int *)(unaff_EBP + -4),param_2,param_3);
  if (*(int *)(*(int *)(unaff_EBP + -4) + 0x24) != 0) {
    FUN_004259c8(*(int *)(unaff_EBP + -4),0xb011,0,0);
  }
  FUN_004281fc(*(int **)(unaff_EBP + -4));
  return;
}


