
/* ==== FUN_0057d1b0 @ 0057d1b0 ==== 
 * signature: undefined FUN_0057d1b0(void)
 * body: 0057d1b0-0057d249
 */

void __thiscall FUN_0057d1b0(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  FUN_00580c20(param_2);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x118,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x140,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x144,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x148,4);
  puVar1 = (uint *)(param_1 + 0x15c);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(puVar1,4);
  iVar3 = *(int *)(param_1 + 0x158);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3 + 4,4);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < *puVar1);
  }
  return;
}


