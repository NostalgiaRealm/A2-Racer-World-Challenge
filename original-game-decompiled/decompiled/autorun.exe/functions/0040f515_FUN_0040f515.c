
/* ==== FUN_0040f515 @ 0040f515 ==== 
 * signature: undefined __register FUN_0040f515(int param_1, int param_2)
 * body: 0040f515-0040f517
 */

void FUN_0040f515(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x40f52a;
  FUN_0040f504(param_1);
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0040f2dc(*(int **)(param_1 + 4),param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f562;
  pcStack_14 = (code *)0x40f55a;
  FUN_0040f568(param_1);
  return;
}


