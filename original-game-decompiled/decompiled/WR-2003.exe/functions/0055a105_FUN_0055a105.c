
/* ==== FUN_0055a105 @ 0055a105 ==== 
 * signature: undefined FUN_0055a105(void)
 * body: 0055a105-0055a132
 */

uint FUN_0055a105(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0064f52c) {
    uVar1 = FUN_0055e54e(param_1,0x103);
    return uVar1;
  }
  return *(ushort *)(PTR_DAT_0064f320 + param_1 * 2) & 0x103;
}


