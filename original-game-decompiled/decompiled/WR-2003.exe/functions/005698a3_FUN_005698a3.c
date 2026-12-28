
/* ==== FUN_005698a3 @ 005698a3 ==== 
 * signature: undefined FUN_005698a3(void)
 * body: 005698a3-005698e7
 */

int FUN_005698a3(void)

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
      goto LAB_005698d6;
    }
  }
  iVar1 = 0;
LAB_005698d6:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar1;
}


