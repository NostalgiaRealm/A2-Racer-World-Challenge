
/* ==== FUN_00511610 @ 00511610 ==== 
 * signature: undefined FUN_00511610(void)
 * body: 00511610-00511661
 */

void __thiscall FUN_00511610(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x40))(param_2,param_3);
  }
  iVar1 = *(int *)(param_1 + 0xcc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x40))(param_2,param_3);
  }
  FUN_004a03d0(param_2,param_3);
  return;
}


