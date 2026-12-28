
/* ==== FUN_00403700 @ 00403700 ==== 
 * signature: undefined __register FUN_00403700(void)
 * body: 00403700-00403745
 */

void FUN_00403700(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  iVar3 = DAT_0044a4ac;
  puStack_14 = &stack0xfffffffc;
  if (DAT_0044a4a8 != 0) {
    iVar1 = *(int *)(DAT_0044a4a8 + 4);
    pcStack_18 = thunk_FUN_004031cc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    while (0 < iVar3) {
      iVar3 = iVar3 + -1;
      pcVar2 = *(code **)(iVar1 + 4 + iVar3 * 8);
      DAT_0044a4ac = iVar3;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
    }
    *in_FS_OFFSET = uStack_1c;
    FUN_0040375a();
    return;
  }
  return;
}


