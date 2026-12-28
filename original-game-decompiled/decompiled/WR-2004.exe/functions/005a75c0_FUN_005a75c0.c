
/* ==== FUN_005a75c0 @ 005a75c0 ==== 
 * signature: undefined FUN_005a75c0(void)
 * body: 005a75c0-005a7618
 */

void __thiscall FUN_005a75c0(int param_1,short param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 0x1c);
  iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 0x3c);
  uVar3 = param_2 * 3;
  *param_3 = iVar1 + (uint)*(ushort *)(iVar2 + (uint)uVar3 * 2) * 0xc;
  *param_4 = iVar1 + (uint)*(ushort *)(iVar2 + (uint)(ushort)(uVar3 + 1) * 2) * 0xc;
  *param_5 = iVar1 + (uint)*(ushort *)(iVar2 + (uint)(ushort)(uVar3 + 2) * 2) * 0xc;
  return;
}


