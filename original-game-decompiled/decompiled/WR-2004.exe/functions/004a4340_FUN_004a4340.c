
/* ==== FUN_004a4340 @ 004a4340 ==== 
 * signature: undefined FUN_004a4340(void)
 * body: 004a4340-004a4378
 */

void __thiscall FUN_004a4340(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    puVar2 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x8c) + 8) + 0x2c);
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x8c) + 8) + 0x60))(0xbf800000,1);
  }
  return;
}


