
/* ==== FUN_00562cfc @ 00562cfc ==== 
 * signature: undefined FUN_00562cfc(void)
 * body: 00562cfc-00562d38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00562cfc(uint param_1)

{
  if ((param_1 < DAT_00671640) &&
     ((*(byte *)((&DAT_00671540)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00671540)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_00658028 = 0;
  _DAT_00658024 = 9;
  return 0xffffffff;
}


