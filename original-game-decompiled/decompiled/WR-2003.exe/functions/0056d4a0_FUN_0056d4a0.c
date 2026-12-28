
/* ==== FUN_0056d4a0 @ 0056d4a0 ==== 
 * signature: undefined FUN_0056d4a0(void)
 * body: 0056d4a0-0056d6c9
 */

void __thiscall FUN_0056d4a0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 auStack_10 [3];
  undefined4 uStack_4;
  
  (**(code **)(*param_1 + 4))();
  FUN_0059da20();
  FUN_0059da20();
  FUN_0059ca40();
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (param_1[4] == 0) {
    uStack_4 = 0xffffffff;
  }
  else {
    iStack_2c = 0x56d500;
    FUN_005baa60();
  }
  iStack_2c = 4;
  puStack_30 = auStack_10;
  uStack_34 = 0x56d519;
  auStack_10[0] = uStack_4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_34 = 2;
  piStack_38 = param_1 + 5;
  uStack_3c = 0x56d527;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_3c = 4;
  piStack_40 = param_1 + 0x14;
  uStack_44 = 0x56d535;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_44 = 4;
  piStack_48 = param_1 + 0x15;
  uStack_4c = 0x56d543;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_4c = 4;
  piStack_50 = param_1 + 0x16;
  piStack_54 = (int *)0x56d551;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  piVar3 = param_1 + 0xb;
  iStack_2c = 3;
  do {
    iVar4 = 3;
    do {
      piStack_54 = (int *)0x4;
      piStack_5c = (int *)0x56d56c;
      piStack_58 = piVar3;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iStack_2c = iStack_2c + -1;
  } while (iStack_2c != 0);
  piStack_54 = (int *)0x4;
  piStack_58 = param_1 + 0x17;
  piStack_5c = (int *)0x56d586;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  piStack_5c = (int *)0x4;
  piStack_60 = param_1 + 0x25;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_64 = 4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x26);
  piVar6 = param_1 + 0x27;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar6,4);
  piVar3 = param_1 + 0x2f;
  piVar5 = (int *)(uint)(param_1[0x2f] != 0);
  if (param_1[0x30] != 0) {
    iVar4 = FUN_005bab30();
    piVar5 = (int *)((int)piVar5 + iVar4);
  }
  piStack_5c = piVar5;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_5c,4);
  piVar5 = (int *)FUN_00423d90(0x10);
  piStack_54 = piVar5;
  for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *piVar5 = (int)puVar2;
    piVar5 = piVar5 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  piVar3 = piStack_54 + 3;
  do {
    if (*piVar3 == 0) {
      piStack_5c = (int *)0xffffffff;
    }
    else {
      FUN_005baa60(*piVar3,&piStack_60);
      piStack_5c = piStack_60;
    }
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_5c,4);
    cVar7 = (char)((uint)piVar6 >> 0x18);
    piVar3 = piVar3 + -1;
    iStack_64 = iStack_64 + -1;
  } while (iStack_64 != 0);
  FUN_00423dd0(piStack_54);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffff9b,1);
  if (cVar7 != '\0') {
    (**(code **)(*(int *)param_1[0x28] + 4))(param_2);
  }
  return;
}


