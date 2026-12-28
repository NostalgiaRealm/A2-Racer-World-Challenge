
/* ==== FUN_0041ce1a @ 0041ce1a ==== 
 * signature: undefined __register FUN_0041ce1a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041ce1a-0041ce1b
 */

void FUN_0041ce1a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  HICON pHVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_e;
  int *piStack_8;
  
  if (*(int *)(*(int *)(param_1 + 0x20) + 0xc) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x20) + 8) == 0) {
      puStack_20 = (undefined1 *)0x41ce3f;
      FUN_00417900();
      param_3 = extraout_ECX;
    }
    puStack_20 = (undefined1 *)0x41ce4b;
    piStack_8 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',param_3);
    pcStack_24 = thunk_FUN_004031cc;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar1 = FUN_0041cd68(param_1);
    if (iVar1 == DAT_0044a664) {
      FUN_00402a78(&uStack_e,6,0);
      FUN_00410cd8(piStack_8,&uStack_e,6);
    }
    else {
      pHVar2 = (HICON)FUN_0041cd68(param_1);
      FUN_00418998(piStack_8,pHVar2,'\0');
    }
    *in_FS_OFFSET = uStack_28;
    FUN_0041cec0();
    return;
  }
  return;
}


