
/* ==== FUN_005c6eb0 @ 005c6eb0 ==== 
 * signature: undefined FUN_005c6eb0(void)
 * body: 005c6eb0-005c6ef3
 */

void __thiscall FUN_005c6eb0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 0x8c + 0x1c + param_1;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0x4c + *(int *)(param_1 + 0x6e4) * 4) = 0x3f800000;
  FUN_0041ea20();
  return;
}


