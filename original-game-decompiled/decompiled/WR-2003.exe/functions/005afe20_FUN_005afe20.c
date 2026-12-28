
/* ==== FUN_005afe20 @ 005afe20 ==== 
 * signature: undefined FUN_005afe20(void)
 * body: 005afe20-005afe52
 */

void __thiscall FUN_005afe20(int param_1,ushort param_2,int param_3)

{
  if (param_3 != *(int *)(param_1 + 0x3c)) {
    FUN_00423dd0(*(int *)(param_1 + 0x3c));
  }
  *(ushort *)(param_1 + 0x34) = param_2;
  *(int *)(param_1 + 0x3c) = param_3;
  *(uint *)(param_1 + 0x38) = (uint)param_2 * 3;
  return;
}


