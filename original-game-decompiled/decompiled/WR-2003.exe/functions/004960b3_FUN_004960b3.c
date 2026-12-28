
/* ==== FUN_004960b3 @ 004960b3 ==== 
 * signature: undefined FUN_004960b3(void)
 * body: 004960b3-004960bf
 */

void FUN_004960b3(void)

{
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    *(short *)((int)unaff_ESI + 6) = (short)unaff_EDI;
  }
  *unaff_ESI = unaff_EDI;
  FUN_00495ce4();
  return;
}


