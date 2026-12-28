
/* ==== FUN_004531e0 @ 004531e0 ==== 
 * signature: undefined FUN_004531e0(void)
 * body: 004531e0-00453206
 */

void __thiscall FUN_004531e0(int param_1,char param_2,byte param_3)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | (ushort)(1 << (param_3 & 0x1f));
    return;
  }
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & ~(ushort)(1 << (param_3 & 0x1f));
  return;
}


