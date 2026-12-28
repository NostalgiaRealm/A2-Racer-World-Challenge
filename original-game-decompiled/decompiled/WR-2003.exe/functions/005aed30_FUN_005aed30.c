
/* ==== FUN_005aed30 @ 005aed30 ==== 
 * signature: undefined FUN_005aed30(void)
 * body: 005aed30-005aedd0
 */

void __thiscall FUN_005aed30(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xf4) != 0) {
    uVar2 = param_2 * 3;
    iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 0x3c);
    *param_3 = *(int *)(param_1 + 0xf4) + (uint)*(ushort *)(iVar1 + (uVar2 & 0xffff) * 2) * 0xc;
    *param_4 = *(int *)(param_1 + 0xf4) + (uint)*(ushort *)(iVar1 + (uVar2 + 1 & 0xffff) * 2) * 0xc;
    *param_5 = *(int *)(param_1 + 0xf4) + (uint)*(ushort *)(iVar1 + (uVar2 + 2 & 0xffff) * 2) * 0xc;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return;
}


