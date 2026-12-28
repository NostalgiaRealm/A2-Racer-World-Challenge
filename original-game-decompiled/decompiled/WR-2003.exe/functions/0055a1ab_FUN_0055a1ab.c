
/* ==== FUN_0055a1ab @ 0055a1ab ==== 
 * signature: undefined FUN_0055a1ab(void)
 * body: 0055a1ab-0055a1d2
 */

uint FUN_0055a1ab(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0064f52c) {
    uVar1 = FUN_0055e54e(param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_0064f320[param_1 * 2] & 8;
}


