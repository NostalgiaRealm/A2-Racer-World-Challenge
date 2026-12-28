
/* ==== FUN_004519f0 @ 004519f0 ==== 
 * signature: undefined FUN_004519f0(void)
 * body: 004519f0-00451a16
 */

void __thiscall FUN_004519f0(int param_1,char param_2,byte param_3)

{
  if (param_2 != '\0') {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | (ushort)(1 << (param_3 & 0x1f));
    return;
  }
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & ~(ushort)(1 << (param_3 & 0x1f));
  return;
}


