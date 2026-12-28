
/* ==== FUN_005da0da @ 005da0da ==== 
 * signature: undefined FUN_005da0da(void)
 * body: 005da0da-005da0db
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_005da0da(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int in_EAX;
  undefined1 unaff_BL;
  undefined1 *unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  byte in_CF;
  
  LOCK();
  uVar1 = *unaff_EBP;
  *unaff_EBP = unaff_BL;
  UNLOCK();
  *unaff_EDI = *(undefined1 *)(unaff_ESI + 1);
  LOCK();
  uVar2 = *unaff_EBP;
  *unaff_EBP = uVar1;
  UNLOCK();
  LOCK();
  uVar1 = *unaff_EBP;
  *unaff_EBP = uVar2;
  UNLOCK();
  *(uint *)(unaff_EDI + -0x785effa2) = (*(int *)(unaff_EDI + -0x785effa2) - in_EAX) - (uint)in_CF;
  unaff_EDI[-0x77] = unaff_EDI[-0x77] + (char)((uint)in_EAX >> 8);
  *param_1 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


