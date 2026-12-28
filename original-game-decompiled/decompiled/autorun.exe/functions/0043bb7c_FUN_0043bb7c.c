
/* ==== FUN_0043bb7c @ 0043bb7c ==== 
 * signature: undefined __register FUN_0043bb7c(int param_1)
 * body: 0043bb7c-0043bbbc
 */

void FUN_0043bb7c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x2c2) != 0) {
    pcStack_1c = thunk_FUN_004031cc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x2c0))(*(undefined4 *)(param_1 + 0x2c4),param_1);
    *in_FS_OFFSET = uStack_20;
    FUN_0043bbd4();
    return;
  }
  return;
}


