
/* ==== FUN_004fd843 @ 004fd843 ==== 
 * signature: undefined FUN_004fd843(void)
 * body: 004fd843-004fd84f
 */

void FUN_004fd843(void)

{
  uint in_EAX;
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (uVar1 = in_EAX & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return;
}


