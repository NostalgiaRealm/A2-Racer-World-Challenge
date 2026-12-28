
/* ==== FUN_005a9320 @ 005a9320 ==== 
 * signature: undefined FUN_005a9320(void)
 * body: 005a9320-005a933b
 */

void __thiscall FUN_005a9320(int param_1,ushort param_2)

{
  if (param_2 < *(ushort *)(param_1 + 0x34)) {
    *(ushort *)(param_1 + 0x38) = param_2;
    return;
  }
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x34);
  return;
}


