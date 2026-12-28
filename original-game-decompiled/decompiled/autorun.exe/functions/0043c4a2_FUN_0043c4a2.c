
/* ==== FUN_0043c4a2 @ 0043c4a2 ==== 
 * signature: undefined __register FUN_0043c4a2(int param_1)
 * body: 0043c4a2-0043c4fc
 */

void FUN_0043c4a2(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_00403480;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if ((*(char *)(param_1 + 0x217) == '\x01') && (*(char *)(param_1 + 0x47) != '\0')) {
    FUN_004052c8((undefined4 *)PTR_PTR_00449a9c,(int *)&local_8);
    piVar1 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',local_8);
    FUN_004034b8(piVar1);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0043c504;
  pcStack_10 = (code *)0x43c4fc;
  FUN_004039e8((int *)&local_8);
  return;
}


