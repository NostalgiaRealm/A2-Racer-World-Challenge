
/* ==== FUN_0040b154 @ 0040b154 ==== 
 * signature: undefined __register FUN_0040b154(void)
 * body: 0040b154-0040b214
 */

void FUN_0040b154(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004052c8((undefined4 *)PTR_PTR_00449af4,(int *)&local_8);
  DAT_0044a5fc = FUN_0040aa68((int *)&DAT_00407048,'\x01',local_8);
  FUN_004052c8((undefined4 *)PTR_PTR_00449c58,(int *)&local_c);
  DAT_0044a600 = FUN_0040aa68((int *)&DAT_004074d0,'\x01',local_c);
  *(code **)PTR_DAT_00449a78 = FUN_0040aca0;
  *(code **)PTR_DAT_00449b68 = FUN_0040b144;
  *(undefined **)PTR_DAT_00449ae4 = &DAT_00406f30;
  *(code **)PTR_DAT_00449b4c = FUN_0040ae68;
  *(code **)PTR_DAT_00449b70 = FUN_0040b048;
  *(code **)PTR_DAT_00449c78 = FUN_0040ada0;
  *(code **)PTR_DAT_00449a64 = FUN_0040adbc;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040b21c;
  pcStack_14 = (code *)0x40b214;
  FUN_00403a0c((int *)&local_c,2);
  return;
}


