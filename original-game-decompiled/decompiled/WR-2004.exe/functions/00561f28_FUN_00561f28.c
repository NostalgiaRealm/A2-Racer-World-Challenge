
/* ==== FUN_00561f28 @ 00561f28 ==== 
 * signature: undefined FUN_00561f28(void)
 * body: 00561f28-00561f4d
 */

byte FUN_00561f28(uint param_1)

{
  if (DAT_00671640 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00671540)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


