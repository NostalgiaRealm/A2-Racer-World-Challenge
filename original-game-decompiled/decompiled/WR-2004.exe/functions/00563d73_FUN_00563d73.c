
/* ==== FUN_00563d73 @ 00563d73 ==== 
 * signature: undefined FUN_00563d73(void)
 * body: 00563d73-00563db7
 */

int FUN_00563d73(void)

{
  int iVar1;
  LPWSTR unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  LPWSTR unaff_EDI;
  
  if (unaff_EDI != unaff_EBX) {
    iVar1 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),1,*(LPCSTR *)(unaff_EBP + 0x18),
                                *(int *)(unaff_EBP + 0x1c),unaff_EDI,unaff_ESI);
    if (iVar1 != 0) {
      iVar1 = CompareStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                             *(PCNZWCH *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x1c),unaff_EDI,
                             unaff_ESI);
      goto LAB_00563da6;
    }
  }
  iVar1 = 0;
LAB_00563da6:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar1;
}


