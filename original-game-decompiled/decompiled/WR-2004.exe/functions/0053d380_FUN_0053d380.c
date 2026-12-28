
/* ==== FUN_0053d380 @ 0053d380 ==== 
 * signature: undefined FUN_0053d380(void)
 * body: 0053d380-0053d39e
 */

void FUN_0053d380(void)

{
  if ((DAT_00657ebc & 0x20) == 0) {
    DAT_00657ebc = DAT_00657ebc | 0x20;
    FUN_00475e70();
    return;
  }
  return;
}


