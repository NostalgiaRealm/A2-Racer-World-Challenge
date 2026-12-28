
/* ==== FUN_0055f553 @ 0055f553 ==== 
 * signature: undefined FUN_0055f553(void)
 * body: 0055f553-0055f589
 */

uint FUN_0055f553(uint param_1)

{
  uint uVar1;
  
  if (DAT_0064f52c < 2) {
    uVar1 = (byte)PTR_DAT_0064f320[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_0055e54e(param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


