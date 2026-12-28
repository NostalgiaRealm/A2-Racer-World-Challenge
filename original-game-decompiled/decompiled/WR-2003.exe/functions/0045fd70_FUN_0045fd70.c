
/* ==== FUN_0045fd70 @ 0045fd70 ==== 
 * signature: undefined FUN_0045fd70(void)
 * body: 0045fd70-0045fd96
 */

void __thiscall FUN_0045fd70(int param_1,char param_2,byte param_3)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | (ushort)(1 << (param_3 & 0x1f));
    return;
  }
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & ~(ushort)(1 << (param_3 & 0x1f));
  return;
}


