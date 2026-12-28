
/* ==== FUN_005b6074 @ 005b6074 ==== 
 * signature: undefined FUN_005b6074(void)
 * body: 005b6074-005b60fc
 */

void FUN_005b6074(void)

{
  int unaff_EBP;
  
  if ((DAT_006674c8 & 0x800000) == 0) {
    if ((DAT_006674c8 & 0x8000) == 0) {
      DAT_006674c0 = 1;
    }
    else {
      DAT_006674c0 = 3;
    }
  }
  else if ((DAT_006674c8 & 0x8000) == 0) {
    DAT_006674c0 = 2;
  }
  else {
    DAT_006674c0 = 4;
    if ((DAT_006674c8 & 0x2000000) != 0) {
      DAT_006674c0 = 5;
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}


