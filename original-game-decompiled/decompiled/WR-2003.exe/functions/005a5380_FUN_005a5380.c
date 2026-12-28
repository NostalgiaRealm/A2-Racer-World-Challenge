
/* ==== FUN_005a5380 @ 005a5380 ==== 
 * signature: undefined FUN_005a5380(void)
 * body: 005a5380-005a539b
 */

void __thiscall FUN_005a5380(int param_1,ushort param_2)

{
  if (param_2 <= *(ushort *)(param_1 + 0x34)) {
    *(ushort *)(param_1 + 0x38) = param_2;
    return;
  }
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x34);
  return;
}


