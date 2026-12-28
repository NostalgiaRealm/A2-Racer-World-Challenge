
/* ==== FUN_00417918 @ 00417918 ==== 
 * signature: undefined __register FUN_00417918(void)
 * body: 00417918-00417961
 */

void FUN_00417918(void)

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
  FUN_004052c8((undefined4 *)PTR_PTR_00449aac,(int *)&local_8);
  piVar1 = FUN_0040aa68((int *)&DAT_0040da68,'\x01',local_8);
  FUN_004034b8(piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417969;
  pcStack_10 = (code *)0x417961;
  FUN_004039e8((int *)&local_8);
  return;
}


