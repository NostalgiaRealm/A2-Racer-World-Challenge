
/* ==== FUN_00446770 @ 00446770 ==== 
 * signature: undefined __register FUN_00446770(int param_1, int param_2)
 * body: 00446770-004467b0
 */

void FUN_00446770(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)0x446782;
  local_8 = param_2;
  FUN_00403e1c(param_2);
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 4) + 0x34))(*(int **)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004467b8;
  pcStack_14 = (code *)0x4467b0;
  FUN_004039e8(&local_8);
  return;
}


