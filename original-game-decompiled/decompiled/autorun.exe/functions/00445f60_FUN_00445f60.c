
/* ==== FUN_00445f60 @ 00445f60 ==== 
 * signature: undefined __register FUN_00445f60(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00445f60-00445fb2
 */

void FUN_00445f60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00403480;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_00408948(&local_8);
  iVar1 = local_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_00445fba;
  iStack_20 = 0x445fb2;
  FUN_004039e8(&local_8);
  return;
}


