
/* ==== FUN_00445efe @ 00445efe ==== 
 * signature: undefined __register FUN_00445efe(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 00445efe-00445eff
 */

void FUN_00445efe(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_00403480;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_0040992c(&iStack_8,param_2,param_3);
  iVar1 = iStack_8;
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_00445f56;
  iStack_20 = 0x445f4e;
  FUN_004039e8(&iStack_8);
  return;
}


