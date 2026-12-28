
/* ==== FUN_005a7530 @ 005a7530 ==== 
 * signature: undefined FUN_005a7530(void)
 * body: 005a7530-005a75bd
 */

void __thiscall FUN_005a7530(int param_1,short param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  ushort uVar2;
  
  if (*(int *)(param_1 + 0xf4) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 0x3c);
    uVar2 = param_2 * 3;
    *param_3 = *(int *)(param_1 + 0xf4) + (uint)*(ushort *)(iVar1 + (uint)uVar2 * 2) * 0xc;
    *param_4 = *(int *)(param_1 + 0xf4) +
               (uint)*(ushort *)(iVar1 + (uint)(ushort)(uVar2 + 1) * 2) * 0xc;
    *param_5 = *(int *)(param_1 + 0xf4) +
               (uint)*(ushort *)(iVar1 + (uint)(ushort)(uVar2 + 2) * 2) * 0xc;
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return;
}


