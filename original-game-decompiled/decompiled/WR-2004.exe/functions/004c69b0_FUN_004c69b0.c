
/* ==== FUN_004c69b0 @ 004c69b0 ==== 
 * signature: undefined FUN_004c69b0(void)
 * body: 004c69b0-004c69c5
 */

void __thiscall FUN_004c69b0(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 3;
    return;
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfd;
  return;
}


