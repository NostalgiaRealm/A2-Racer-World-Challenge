
/* ==== FUN_0047fc04 @ 0047fc04 ==== 
 * signature: undefined FUN_0047fc04(void)
 * body: 0047fc04-0047fc0f
 */

/* WARNING: Instruction at (ram,0x0047fbf2) overlaps instruction at (ram,0x0047fbf1)
    */

int FUN_0047fc04(void)

{
  int iVar1;
  int in_EAX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  if (in_EAX <= unaff_ESI) {
    return 0;
  }
  *(char *)(unaff_EBP + -0x74f68a40) = *(char *)(unaff_EBP + -0x74f68a40) + (char)in_EAX;
  while( true ) {
    unaff_ESI = unaff_ESI + 1;
    if (in_EAX <= unaff_ESI) {
      return 0;
    }
    if ((*(int *)(unaff_EDI[1] + unaff_ESI * 4) != 0) && (iVar1 = FUN_0047fe10(), iVar1 != 0))
    break;
    in_EAX = *unaff_EDI;
  }
  return iVar1;
}


