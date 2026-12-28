
/* ==== FUN_0040b28c @ 0040b28c ==== 
 * signature: undefined __register FUN_0040b28c(void)
 * body: 0040b28c-0040b2e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b28c(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    DAT_004490c0 = local_94.dwPlatformId;
    DAT_004490c4 = local_94.dwMajorVersion;
    DAT_004490c8 = local_94.dwMinorVersion;
    _DAT_004490cc = local_94.dwBuildNumber;
    FUN_00403c18((int *)&DAT_004490d0,local_94.szCSDVersion,0x80);
  }
  return;
}


