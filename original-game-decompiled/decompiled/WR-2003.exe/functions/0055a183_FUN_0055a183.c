
/* ==== FUN_0055a183 @ 0055a183 ==== 
 * signature: undefined FUN_0055a183(void)
 * body: 0055a183-0055a1aa
 */

uint FUN_0055a183(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0064f52c) {
    uVar1 = FUN_0055e54e(param_1,4);
    return uVar1;
  }
  return (byte)PTR_DAT_0064f320[param_1 * 2] & 4;
}


