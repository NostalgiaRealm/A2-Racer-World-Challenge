
/* ==== FUN_0059e350 @ 0059e350 ==== 
 * signature: undefined FUN_0059e350(void)
 * body: 0059e350-0059e397
 */

void __thiscall FUN_0059e350(int param_1,short param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 0x1c);
  uVar2 = param_2 * 3;
  *param_3 = iVar1 + (uint)uVar2 * 0xc;
  *param_4 = iVar1 + (uint)(ushort)(uVar2 + 1) * 0xc;
  *param_5 = iVar1 + (uint)(ushort)(uVar2 + 2) * 0xc;
  return;
}


