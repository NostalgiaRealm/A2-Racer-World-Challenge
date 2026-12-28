
/* ==== FUN_004e2321 @ 004e2321 ==== 
 * signature: undefined FUN_004e2321(void)
 * body: 004e2321-004e232f
 */

void FUN_004e2321(void)

{
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  
  *(int *)(unaff_ESI + 0x28) = unaff_EDI;
  if (!in_ZF) {
    *(int *)(unaff_EDI + 4) = *(int *)(unaff_EDI + 4) + 1;
  }
  return;
}


