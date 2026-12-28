
/* ==== FUN_00447068 @ 00447068 ==== 
 * signature: undefined __register FUN_00447068(void)
 * body: 00447068-00447068
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00447068(void)

{
  int *in_FS_OFFSET;
  undefined4 **ppuVar1;
  int iStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 *puStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  iStack_c = 0;
  puStack_10 = (undefined4 *)0x0;
  puStack_1c = &UNK_0044711c;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  DAT_0044a83c = 0;
  DAT_0044a83c = FUN_00447390((HKEY)0x80000002,DAT_0044a828,_DAT_0044a854);
  FUN_00407d9c(DAT_0044a83c,&iStack_c);
  FUN_00403d28(&iStack_8,3);
  ppuVar1 = &puStack_10;
  FUN_00447288((HKEY)0x80000002,iStack_8,_DAT_0044a850,ppuVar1,0x447140);
  FUN_00403a3c(&DAT_0044a838,puStack_10);
  func_0x00447144(DAT_0044a838);
  *in_FS_OFFSET = (int)ppuVar1;
  FUN_00403a0c((int *)&puStack_10,3);
  return;
}


