
/* ==== FUN_0053d330 @ 0053d330 ==== 
 * signature: undefined FUN_0053d330(void)
 * body: 0053d330-0053d34e
 */

void FUN_0053d330(void)

{
  if ((DAT_00657ebc & 0x10) == 0) {
    DAT_00657ebc = DAT_00657ebc | 0x10;
    FUN_00475e70();
    return;
  }
  return;
}


