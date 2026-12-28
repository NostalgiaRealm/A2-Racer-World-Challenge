
/* ==== FUN_005a9470 @ 005a9470 ==== 
 * signature: undefined FUN_005a9470(void)
 * body: 005a9470-005a94e3
 */

void __thiscall FUN_005a9470(int param_1,ushort param_2,int *param_3,int *param_4,int *param_5)

{
  if (*(int *)(param_1 + 0xf4) != 0) {
    *param_3 = *(int *)(param_1 + 0xf4) + (uint)param_2 * 0xc;
    *param_4 = *(int *)(param_1 + 0xf4) + (uint)(ushort)(param_2 + 1) * 0xc;
    *param_5 = *(int *)(param_1 + 0xf4) + (uint)(ushort)(param_2 + 2) * 0xc;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return;
}


