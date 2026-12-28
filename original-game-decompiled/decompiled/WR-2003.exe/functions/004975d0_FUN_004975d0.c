
/* ==== FUN_004975d0 @ 004975d0 ==== 
 * signature: undefined FUN_004975d0(void)
 * body: 004975d0-00497664
 */

void __thiscall FUN_004975d0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = param_2;
  FUN_0056d4a0(param_2);
  iVar3 = 0;
  if (*(int *)(param_1 + 0xe4) == 0) {
    param_2 = 0;
  }
  else {
    param_2 = (uint)*(ushort *)(*(int *)(param_1 + 0xe4) + 4);
  }
  uVar4 = 4;
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&param_2,4);
  if (0 < param_1) {
    do {
      puVar1 = (undefined4 *)(**(int **)(param_1 + 0xe4) + iVar3 * 8);
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(*puVar1,uVar4);
      FUN_0059d980(puVar1 + 1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return;
}


