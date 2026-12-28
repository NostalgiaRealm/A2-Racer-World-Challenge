
/* ==== FUN_00419e10 @ 00419e10 ==== 
 * signature: undefined FUN_00419e10(void)
 * body: 00419e10-00419e3b
 */

void FUN_00419e10(void)

{
  int iVar1;
  
  if (DAT_00664600 == 0) {
    iVar1 = FUN_0047bbc0(0x18);
    if (iVar1 != 0) {
      DAT_00664600 = FUN_0047c360();
      return;
    }
    DAT_00664600 = 0;
  }
  return;
}


