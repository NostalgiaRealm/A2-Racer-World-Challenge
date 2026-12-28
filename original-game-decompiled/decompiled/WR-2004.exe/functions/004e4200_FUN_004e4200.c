
/* ==== FUN_004e4200 @ 004e4200 ==== 
 * signature: undefined FUN_004e4200(void)
 * body: 004e4200-004e42a4
 */

void __thiscall FUN_004e4200(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  **(undefined4 **)(param_1 + 0x1d4) = *param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x1d4) + 4) = param_2[1];
  *(undefined4 *)(*(int *)(param_1 + 0x1d4) + 8) = param_2[2];
  **(undefined4 **)(param_1 + 0x1dc) = *param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x1dc) + 4) = param_2[1];
  *(undefined4 *)(*(int *)(param_1 + 0x1dc) + 8) = param_2[2];
  for (iVar1 = *(int *)(param_1 + 0x1c8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c8)) {
    **(undefined4 **)(iVar1 + 0x1d4) = *param_2;
    *(undefined4 *)(*(int *)(iVar1 + 0x1d4) + 4) = param_2[1];
    *(undefined4 *)(*(int *)(iVar1 + 0x1d4) + 8) = param_2[2];
    **(undefined4 **)(iVar1 + 0x1dc) = *param_2;
    *(undefined4 *)(*(int *)(iVar1 + 0x1dc) + 4) = param_2[1];
    *(undefined4 *)(*(int *)(iVar1 + 0x1dc) + 8) = param_2[2];
  }
  return;
}


