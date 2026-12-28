
/* ==== FUN_00436b4c @ 00436b4c ==== 
 * signature: undefined __register FUN_00436b4c(int * param_1)
 * body: 00436b4c-00436b75
 */

void FUN_00436b4c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_004031cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x10))();
  *in_FS_OFFSET = uStack_20;
  FUN_00436b8f();
  return;
}


