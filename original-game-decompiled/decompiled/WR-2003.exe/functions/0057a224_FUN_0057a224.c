
/* ==== FUN_0057a224 @ 0057a224 ==== 
 * signature: undefined FUN_0057a224(void)
 * body: 0057a224-0057a22f
 */

void FUN_0057a224(void)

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


