
/* ==== FUN_0046b090 @ 0046b090 ==== 
 * signature: undefined FUN_0046b090(void)
 * body: 0046b090-0046b0b6
 */

void __thiscall FUN_0046b090(uint *param_1,byte param_2,char param_3)

{
  if (param_3 != '\0') {
    *param_1 = *param_1 | 1 << (param_2 & 0x1f);
    return;
  }
  *param_1 = *param_1 & ~(1 << (param_2 & 0x1f));
  return;
}


