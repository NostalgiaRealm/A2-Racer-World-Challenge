
/* ==== FUN_005b0c30 @ 005b0c30 ==== 
 * signature: undefined FUN_005b0c30(void)
 * body: 005b0c30-005b0c7c
 */

void __thiscall FUN_005b0c30(int param_1,uint param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 0x1c);
  *param_3 = iVar1 + (param_2 & 0xffff) * 0xc;
  *param_4 = iVar1 + (param_2 + 1 & 0xffff) * 0xc;
  *param_5 = iVar1 + (param_2 + 2 & 0xffff) * 0xc;
  return;
}


