
/* ==== FUN_004ca690 @ 004ca690 ==== 
 * signature: undefined FUN_004ca690(void)
 * body: 004ca690-004ca6a7
 */

void __thiscall FUN_004ca690(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 3;
    return;
  }
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xfffd;
  return;
}


