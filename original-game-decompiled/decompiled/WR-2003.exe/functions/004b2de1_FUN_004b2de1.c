
/* ==== FUN_004b2de1 @ 004b2de1 ==== 
 * signature: undefined FUN_004b2de1(void)
 * body: 004b2de1-004b2def
 */

void FUN_004b2de1(void)

{
  byte *pbVar1;
  byte in_AH;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  pbVar1 = (byte *)((int)unaff_ESI + -0x77);
  *pbVar1 = *pbVar1 | in_AH;
  if ('\0' < (char)*pbVar1) {
    *(short *)((int)unaff_ESI + 6) = (short)unaff_EDI;
  }
  *unaff_ESI = unaff_EDI;
  return;
}


