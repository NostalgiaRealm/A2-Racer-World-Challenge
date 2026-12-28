
/* ==== FUN_005a1420 @ 005a1420 ==== 
 * signature: undefined FUN_005a1420(void)
 * body: 005a1420-005a1578
 */

void __thiscall FUN_005a1420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_3c [3];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar1 = param_2;
  iStack_18 = param_2;
  iStack_1c = 0x5a1431;
  FUN_0056d4a0();
  iVar2 = param_1 + 0x100;
  param_2 = 3;
  do {
    iVar3 = 3;
    do {
      iStack_18 = 4;
      uStack_20 = 0x5a144f;
      iStack_1c = iVar2;
      (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  iStack_18 = 4;
  iStack_1c = param_1 + 0x124;
  uStack_20 = 0x5a146c;
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  uStack_20 = 4;
  iStack_24 = param_1 + 0x128;
  uStack_28 = 0x5a147a;
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  uStack_28 = 4;
  iStack_2c = param_1 + 300;
  uStack_30 = 0x5a1488;
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  uStack_30 = 4;
  aiStack_3c[2] = param_1 + 0x164;
  aiStack_3c[1] = 0x5a1499;
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  aiStack_3c[1] = 4;
  aiStack_3c[0] = param_1 + 0x168;
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x16c,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x170,4);
  if (*(int *)(param_1 + 0x160) == 0) {
    aiStack_3c[0] = -1;
  }
  else {
    FUN_005baa60(*(int *)(param_1 + 0x160),aiStack_3c + 2);
    aiStack_3c[0] = aiStack_3c[2];
  }
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(aiStack_3c,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x174,1);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x178,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x17c,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x180,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x184,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x198,2);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x19a,2);
  return;
}


