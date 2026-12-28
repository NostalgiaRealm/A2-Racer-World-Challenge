
/* ==== FUN_004199b0 @ 004199b0 ==== 
 * signature: undefined FUN_004199b0(void)
 * body: 004199b0-004199db
 */

void FUN_004199b0(void)

{
  int iVar1;
  
  if (DAT_006560cc == 0) {
    iVar1 = FUN_00479a60(0x18);
    if (iVar1 != 0) {
      DAT_006560cc = FUN_0047a210();
      return;
    }
    DAT_006560cc = 0;
  }
  return;
}


