
/* ==== FUN_005b0b80 @ 005b0b80 ==== 
 * signature: undefined FUN_005b0b80(void)
 * body: 005b0b80-005b0b9b
 */

void __thiscall FUN_005b0b80(int param_1,ushort param_2)

{
  if (param_2 < *(ushort *)(param_1 + 0x34)) {
    *(ushort *)(param_1 + 0x38) = param_2;
    return;
  }
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x34);
  return;
}


