
/* ==== FUN_00415cce @ 00415cce ==== 
 * signature: undefined __register FUN_00415cce(void)
 * body: 00415cce-00415cef
 */

void FUN_00415cce(void)

{
  HGDIOBJ ho;
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -9) != '\0') {
    ho = *(HGDIOBJ *)(*(int *)(unaff_EBP + -0x10) + 8);
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
    }
    FUN_004026d0(*(int *)(unaff_EBP + -8));
  }
  return;
}


