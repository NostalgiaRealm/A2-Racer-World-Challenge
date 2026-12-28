
/* ==== FUN_0042823a @ 0042823a ==== 
 * signature: undefined __register FUN_0042823a(int param_1)
 * body: 0042823a-0042823b
 */

void FUN_0042823a(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_24 = (code *)&stack0xfffffffc;
  pcStack_1c = thunk_FUN_004031cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c));
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042828a;
  pcStack_28 = (code *)0x42827d;
  FUN_0042361c();
  pcStack_28 = (code *)0x428282;
  FUN_0041a70c();
  return;
}


