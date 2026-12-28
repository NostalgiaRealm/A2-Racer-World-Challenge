
/* ==== FUN_005ae5b4 @ 005ae5b4 ==== 
 * signature: undefined FUN_005ae5b4(void)
 * body: 005ae5b4-005ae63c
 */

void FUN_005ae5b4(void)

{
  int unaff_EBP;
  
  if ((DAT_00658e1c & 0x800000) == 0) {
    if ((DAT_00658e1c & 0x8000) == 0) {
      DAT_00658e14 = 1;
    }
    else {
      DAT_00658e14 = 3;
    }
  }
  else if ((DAT_00658e1c & 0x8000) == 0) {
    DAT_00658e14 = 2;
  }
  else {
    DAT_00658e14 = 4;
    if ((DAT_00658e1c & 0x2000000) != 0) {
      DAT_00658e14 = 5;
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}


