
/* ==== FUN_00582c90 @ 00582c90 ==== 
 * signature: undefined FUN_00582c90(void)
 * body: 00582c90-00582d39
 */

void __thiscall FUN_00582c90(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00586940(param_2);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x118,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x140,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x144,4);
  uVar4 = 4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x148,4);
  puVar1 = (uint *)(param_1 + 0x15c);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(puVar1,4);
  iVar3 = *(int *)(param_1 + 0x158);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(uVar4,4);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < *puVar1);
  }
  return;
}


