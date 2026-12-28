
/* ==== FUN_004f7cf0 @ 004f7cf0 ==== 
 * signature: undefined FUN_004f7cf0(void)
 * body: 004f7cf0-004f7d33
 */

void FUN_004f7cf0(void)

{
  int iVar1;
  
  if (DAT_006575f0 != 0) {
    iVar1 = 0;
    if (0 < DAT_006575f4) {
      do {
        FUN_004f8bf0();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_006575f4);
    }
    FUN_00479b20(DAT_006575f0);
  }
  return;
}


