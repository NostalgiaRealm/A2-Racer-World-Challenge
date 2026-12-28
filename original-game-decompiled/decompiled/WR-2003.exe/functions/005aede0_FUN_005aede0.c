
/* ==== FUN_005aede0 @ 005aede0 ==== 
 * signature: undefined FUN_005aede0(void)
 * body: 005aede0-005aee49
 */

void __thiscall FUN_005aede0(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 0x1c);
  iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 0x3c);
  uVar3 = param_2 * 3;
  *param_3 = iVar1 + (uint)*(ushort *)(iVar2 + (uVar3 & 0xffff) * 2) * 0xc;
  *param_4 = iVar1 + (uint)*(ushort *)(iVar2 + (uVar3 + 1 & 0xffff) * 2) * 0xc;
  *param_5 = iVar1 + (uint)*(ushort *)(iVar2 + (uVar3 + 2 & 0xffff) * 2) * 0xc;
  return;
}


