
/* ==== FUN_00403760 @ 00403760 ==== 
 * signature: undefined __register FUN_00403760(void)
 * body: 00403760-004037a5
 */

void FUN_00403760(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_0044a4a8 != (int *)0x0) {
    iVar1 = *DAT_0044a4a8;
    iVar5 = 0;
    iVar2 = DAT_0044a4a8[1];
    pcStack_18 = thunk_FUN_004031cc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puVar4 = &stack0xfffffffc;
    if (0 < iVar1) {
      do {
        pcVar3 = *(code **)(iVar2 + iVar5 * 8);
        iVar5 = iVar5 + 1;
        DAT_0044a4ac = iVar5;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
        puVar4 = puStack_14;
      } while (iVar5 < iVar1);
    }
    puStack_14 = puVar4;
    *in_FS_OFFSET = uStack_1c;
    FUN_004037ba();
    return;
  }
  return;
}


