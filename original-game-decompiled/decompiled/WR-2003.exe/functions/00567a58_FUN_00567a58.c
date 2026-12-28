
/* ==== FUN_00567a58 @ 00567a58 ==== 
 * signature: undefined FUN_00567a58(void)
 * body: 00567a58-00567a7d
 */

byte FUN_00567a58(uint param_1)

{
  if (DAT_0067fd00 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0067fc00)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


