
/* ==== FUN_0056882c @ 0056882c ==== 
 * signature: undefined FUN_0056882c(void)
 * body: 0056882c-00568868
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0056882c(uint param_1)

{
  if ((param_1 < DAT_0067fd00) &&
     ((*(byte *)((&DAT_0067fc00)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0067fc00)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_00666670 = 0;
  _DAT_0066666c = 9;
  return 0xffffffff;
}


