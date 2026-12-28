
/* ==== FUN_0055a15b @ 0055a15b ==== 
 * signature: undefined FUN_0055a15b(void)
 * body: 0055a15b-0055a182
 */

uint FUN_0055a15b(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0064f52c) {
    uVar1 = FUN_0055e54e(param_1,2);
    return uVar1;
  }
  return (byte)PTR_DAT_0064f320[param_1 * 2] & 2;
}


