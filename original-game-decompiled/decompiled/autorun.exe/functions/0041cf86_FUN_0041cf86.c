
/* ==== FUN_0041cf86 @ 0041cf86 ==== 
 * signature: undefined __register FUN_0041cf86(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041cf86-0041cf87
 */

void FUN_0041cf86(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x41cfa1;
  iVar1 = FUN_00402d30((int *)&PTR_FUN_00415978,'\x01',param_3);
  pcStack_1c = thunk_FUN_004031cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_0041cfdf();
  return;
}


