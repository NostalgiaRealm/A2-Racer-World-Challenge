
/* ==== FUN_004051ec @ 004051ec ==== 
 * signature: undefined __register FUN_004051ec(undefined4 param_1)
 * body: 004051ec-00405226
 */

void FUN_004051ec(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  iVar1 = DAT_00449018;
  puStack_1c = &stack0xfffffffc;
  if (DAT_00449018 != 0) {
    pcStack_20 = thunk_FUN_004031cc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    (**(code **)(iVar1 + 4))(param_1);
    *in_FS_OFFSET = uStack_24;
    FUN_00405231();
    return;
  }
  return;
}


