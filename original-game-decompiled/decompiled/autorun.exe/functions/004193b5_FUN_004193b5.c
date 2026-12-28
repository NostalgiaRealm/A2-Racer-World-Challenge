
/* ==== FUN_004193b5 @ 004193b5 ==== 
 * signature: undefined __register FUN_004193b5(int param_1, uint param_2, int param_3)
 * body: 004193b5-004193b7
 */

void FUN_004193b5(int param_1,uint param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x4193d3;
  FUN_0040f040(*(int **)(param_1 + 4),param_3);
  pcStack_20 = thunk_FUN_004031cc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0040f040(*(int **)(param_1 + 8),param_2 & 0xffff);
  *in_FS_OFFSET = uStack_24;
  FUN_00419419();
  return;
}


