
/* ==== FUN_00401a24 @ 00401a24 ==== 
 * signature: undefined __register FUN_00401a24(void)
 * body: 00401a24-00401ad9
 */

void FUN_00401a24(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  if (DAT_0044a045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  FUN_004013e8(0x44a454);
  FUN_004013e8(0x44a464);
  FUN_004013e8(0x44a490);
  DAT_0044a48c = LocalAlloc(0,0xff8);
  if (DAT_0044a48c != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0044a48c + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0044a478 = &DAT_0044a474;
    DAT_0044a474 = &DAT_0044a474;
    DAT_0044a480 = &DAT_0044a474;
    DAT_0044a42c = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0044a045 != '\0') {
    uStack_10 = 0x401ad9;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  return;
}


