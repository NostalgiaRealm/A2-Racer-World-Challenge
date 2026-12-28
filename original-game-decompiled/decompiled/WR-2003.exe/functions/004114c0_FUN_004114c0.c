
/* ==== FUN_004114c0 @ 004114c0 ==== 
 * signature: undefined FUN_004114c0(void)
 * body: 004114c0-004114eb
 */

void FUN_004114c0(void)

{
  int iVar1;
  
  if (DAT_006645ec == 0) {
    iVar1 = FUN_0047bbc0(0x20);
    if (iVar1 != 0) {
      DAT_006645ec = FUN_004784c0();
      return;
    }
    DAT_006645ec = 0;
  }
  return;
}


