
/* ==== FUN_004cfb40 @ 004cfb40 ==== 
 * signature: undefined FUN_004cfb40(void)
 * body: 004cfb40-004cfb6b
 */

void FUN_004cfb40(void)

{
  int iVar1;
  
  if (DAT_00665908 == 0) {
    iVar1 = FUN_00423d90(0x38);
    if (iVar1 != 0) {
      DAT_00665908 = FUN_004ccf70();
      return;
    }
    DAT_00665908 = 0;
  }
  return;
}


