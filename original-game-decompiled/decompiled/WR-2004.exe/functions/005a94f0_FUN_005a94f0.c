
/* ==== FUN_005a94f0 @ 005a94f0 ==== 
 * signature: undefined FUN_005a94f0(void)
 * body: 005a94f0-005a9534
 */

void __thiscall FUN_005a94f0(int param_1,ushort param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 0x1c);
  *param_3 = iVar1 + (uint)param_2 * 0xc;
  *param_4 = iVar1 + (uint)(ushort)(param_2 + 1) * 0xc;
  *param_5 = iVar1 + (uint)(ushort)(param_2 + 2) * 0xc;
  return;
}


