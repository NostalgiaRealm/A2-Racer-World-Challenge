
/* ==== FUN_005a8640 @ 005a8640 ==== 
 * signature: undefined FUN_005a8640(void)
 * body: 005a8640-005a8684
 */

void __thiscall
FUN_005a8640(int param_1,int param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  uint uVar1;
  
  uVar1 = param_2 * 3;
  *param_3 = *(undefined2 *)(*(int *)(param_1 + 0x3c) + (uVar1 & 0xffff) * 2);
  *param_4 = *(undefined2 *)(*(int *)(param_1 + 0x3c) + (uVar1 + 1 & 0xffff) * 2);
  *param_5 = *(undefined2 *)(*(int *)(param_1 + 0x3c) + (uVar1 + 2 & 0xffff) * 2);
  return;
}


