
/* ==== FUN_00606f04 @ 00606f04 ==== 
 * signature: undefined FUN_00606f04(void)
 * body: 00606f04-00606f4b
 */

byte * FUN_00606f04(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_006712ec != 0) {
    pbVar1 = param_2 + -1;
    if ((*(byte *)((int)&DAT_00671400 + param_2[-1] + 1) & 4) != 0) {
      return param_2 + -2;
    }
    do {
      pbVar1 = pbVar1 + -1;
      if (pbVar1 < param_1) break;
    } while ((*(byte *)((int)&DAT_00671400 + *pbVar1 + 1) & 4) != 0);
    param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
  }
  return param_2 + -1;
}


