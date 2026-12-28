
/* ==== FUN_0043f243 @ 0043f243 ==== 
 * signature: undefined __register FUN_0043f243(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043f243-0043f266
 */

void FUN_0043f243(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_004031cc;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_00402f3c(*(int **)(unaff_EBP + -4),param_2,param_3);
  *in_FS_OFFSET = uStack_c;
  FUN_0043f27e();
  return;
}


