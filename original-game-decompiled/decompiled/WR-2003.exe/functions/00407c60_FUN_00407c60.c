
/* ==== FUN_00407c60 @ 00407c60 ==== 
 * signature: undefined FUN_00407c60(void)
 * body: 00407c60-00407c86
 */

void __thiscall FUN_00407c60(int param_1,char param_2,byte param_3)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | (ushort)(1 << (param_3 & 0x1f));
    return;
  }
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & ~(ushort)(1 << (param_3 & 0x1f));
  return;
}


