
/* ==== FUN_0055a1d3 @ 0055a1d3 ==== 
 * signature: undefined FUN_0055a1d3(void)
 * body: 0055a1d3-0055a200
 */

uint FUN_0055a1d3(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0064f52c) {
    uVar1 = FUN_0055e54e(param_1,0x107);
    return uVar1;
  }
  return *(ushort *)(PTR_DAT_0064f320 + param_1 * 2) & 0x107;
}


