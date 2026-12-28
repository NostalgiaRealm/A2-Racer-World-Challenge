
/* ==== FUN_004c6980 @ 004c6980 ==== 
 * signature: undefined FUN_004c6980(void)
 * body: 004c6980-004c69a2
 */

void __thiscall FUN_004c6980(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfd;
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xfffe;
    return;
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  return;
}


