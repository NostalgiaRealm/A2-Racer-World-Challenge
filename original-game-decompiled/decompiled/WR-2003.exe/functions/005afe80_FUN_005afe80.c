
/* ==== FUN_005afe80 @ 005afe80 ==== 
 * signature: undefined FUN_005afe80(void)
 * body: 005afe80-005afecb
 */

void __thiscall
FUN_005afe80(int param_1,int param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  uint uVar1;
  
  uVar1 = param_2 * 3;
  *param_3 = *(undefined2 *)(*(int *)(param_1 + 0x3c) + (uVar1 & 0xffff) * 2);
  *param_4 = *(undefined2 *)(*(int *)(param_1 + 0x3c) + (uVar1 + 1 & 0xffff) * 2);
  *param_5 = *(undefined2 *)(*(int *)(param_1 + 0x3c) + (uVar1 + 2 & 0xffff) * 2);
  return;
}


