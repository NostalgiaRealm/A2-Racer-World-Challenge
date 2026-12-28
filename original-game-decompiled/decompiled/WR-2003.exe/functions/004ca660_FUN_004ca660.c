
/* ==== FUN_004ca660 @ 004ca660 ==== 
 * signature: undefined FUN_004ca660(void)
 * body: 004ca660-004ca686
 */

void __thiscall FUN_004ca660(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xfffd;
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xfffe;
    return;
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  return;
}


