
/* ==== FUN_004cbd30 @ 004cbd30 ==== 
 * signature: undefined FUN_004cbd30(void)
 * body: 004cbd30-004cbd5b
 */

void FUN_004cbd30(void)

{
  int iVar1;
  
  if (DAT_0065739c == 0) {
    iVar1 = thunk_FUN_00479a60(0x38);
    if (iVar1 != 0) {
      DAT_0065739c = FUN_004c91d0();
      return;
    }
    DAT_0065739c = 0;
  }
  return;
}


