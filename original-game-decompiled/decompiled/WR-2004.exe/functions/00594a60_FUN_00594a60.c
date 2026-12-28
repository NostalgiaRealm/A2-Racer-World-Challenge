
/* ==== FUN_00594a60 @ 00594a60 ==== 
 * signature: undefined FUN_00594a60(void)
 * body: 00594a60-00594b40
 */

void __thiscall FUN_00594a60(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
  iVar1 = param_2;
  FUN_005968a0(*puVar2);
  FUN_005968a0(param_1[2]);
  param_2 = FUN_005959e0(param_1[3]);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(&param_2,4);
  FUN_005959e0(param_1[4]);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(&stack0xfffffffc,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 5,2);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 6,1);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 7,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 8,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 9,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 10,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0xb,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0xc,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0xd,4);
  return;
}


