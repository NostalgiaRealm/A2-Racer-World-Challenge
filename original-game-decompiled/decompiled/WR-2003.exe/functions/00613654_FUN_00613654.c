
/* ==== FUN_00613654 @ 00613654 ==== 
 * signature: undefined FUN_00613654(void)
 * body: 00613654-0061369b
 */

byte * FUN_00613654(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_0067f9ac != 0) {
    pbVar1 = param_2 + -1;
    if ((*(byte *)((int)&DAT_0067fac0 + param_2[-1] + 1) & 4) != 0) {
      return param_2 + -2;
    }
    do {
      pbVar1 = pbVar1 + -1;
      if (pbVar1 < param_1) break;
    } while ((*(byte *)((int)&DAT_0067fac0 + *pbVar1 + 1) & 4) != 0);
    param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
  }
  return param_2 + -1;
}


