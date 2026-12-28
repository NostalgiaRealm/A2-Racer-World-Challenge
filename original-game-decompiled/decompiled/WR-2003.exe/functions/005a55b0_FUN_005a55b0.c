
/* ==== FUN_005a55b0 @ 005a55b0 ==== 
 * signature: undefined FUN_005a55b0(void)
 * body: 005a55b0-005a55ff
 */

void __thiscall FUN_005a55b0(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 0x1c);
  uVar2 = param_2 * 3;
  *param_3 = iVar1 + (uVar2 & 0xffff) * 0xc;
  *param_4 = iVar1 + (uVar2 + 1 & 0xffff) * 0xc;
  *param_5 = iVar1 + (uVar2 + 2 & 0xffff) * 0xc;
  return;
}


