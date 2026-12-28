
/* ==== FUN_00401ae8 @ 00401ae8 ==== 
 * signature: undefined __register FUN_00401ae8(void)
 * body: 00401ae8-00401bbd;00401bc5-00401bc7
 */

void FUN_00401ae8(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0044a42c == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0044a045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  DAT_0044a42c = 0;
  LocalFree(DAT_0044a48c);
  DAT_0044a48c = (HLOCAL)0x0;
  for (puVar1 = DAT_0044a454; (undefined4 **)puVar1 != &DAT_0044a454; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004013e8(0x44a454);
  FUN_004013e8(0x44a464);
  FUN_004013e8(0x44a490);
  puVar1 = DAT_0044a44c;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0044a44c = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_0044a44c;
  }
  DAT_0044a44c = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0044a045 != '\0') {
    uStack_14 = 0x401bb3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  uStack_14 = 0x401bbd;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  return;
}


