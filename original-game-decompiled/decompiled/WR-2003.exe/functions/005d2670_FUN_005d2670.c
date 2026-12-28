
/* ==== FUN_005d2670 @ 005d2670 ==== 
 * signature: undefined FUN_005d2670(void)
 * body: 005d2670-005d26b6
 */

void __thiscall FUN_005d2670(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = param_1 + 0x1c + param_2 * 0x8c;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0x4c + *(int *)(param_1 + 0x6e4) * 4) = 0x3f800000;
  FUN_0041f0a0(*(undefined4 *)(param_1 + 0x6e8),param_3);
  return;
}


