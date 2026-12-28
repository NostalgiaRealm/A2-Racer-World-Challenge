
/* ==== FUN_004cbc42 @ 004cbc42 ==== 
 * signature: undefined FUN_004cbc42(void)
 * body: 004cbc42-004cbc4f
 */

void FUN_004cbc42(void)

{
  undefined4 in_EAX;
  undefined4 unaff_EDI;
  
  LOCK();
  *(undefined4 *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x3a) * 2 + 0x5e010000) =
       unaff_EDI;
  UNLOCK();
  return;
}


