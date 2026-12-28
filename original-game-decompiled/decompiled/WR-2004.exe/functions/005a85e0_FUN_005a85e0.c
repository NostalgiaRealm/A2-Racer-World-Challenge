
/* ==== FUN_005a85e0 @ 005a85e0 ==== 
 * signature: undefined FUN_005a85e0(void)
 * body: 005a85e0-005a8611
 */

void __thiscall FUN_005a85e0(int param_1,ushort param_2,int param_3)

{
  if (param_3 != *(int *)(param_1 + 0x3c)) {
    thunk_FUN_00479b20(*(int *)(param_1 + 0x3c));
  }
  *(ushort *)(param_1 + 0x34) = param_2;
  *(int *)(param_1 + 0x3c) = param_3;
  *(uint *)(param_1 + 0x38) = (uint)param_2 * 3;
  return;
}


