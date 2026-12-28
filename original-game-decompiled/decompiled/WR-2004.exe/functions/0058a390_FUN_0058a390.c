
/* ==== FUN_0058a390 @ 0058a390 ==== 
 * signature: undefined FUN_0058a390(void)
 * body: 0058a390-0058a512
 */

void __thiscall FUN_0058a390(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_EBP;
  int *piVar3;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int **ppiStack_1c;
  undefined4 uStack_18;
  int iVar4;
  int *piStack_4;
  
  uStack_18 = 0x58a39c;
  piStack_4 = param_1;
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))();
  piStack_24 = (int *)*puVar1;
  if (piStack_24 == (int *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar2 = 0xffffffff;
    piVar3 = piStack_24;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      iVar4 = *piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)iVar4 != '\0');
    piStack_4 = (int *)(~uVar2 - 1);
  }
  uStack_18 = 4;
  ppiStack_1c = &piStack_4;
  uStack_20 = 0x58a3cf;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBP != 0) {
    uStack_28 = 0x58a3e1;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  }
  uStack_20 = 4;
  piStack_24 = param_1 + 2;
  uStack_28 = 0x58a3ef;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  piVar3 = param_1 + 3;
  iVar4 = 4;
  do {
    uStack_28 = 4;
    piStack_2c = piVar3;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uStack_28 = 4;
  piStack_2c = param_1 + 7;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 8,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 9,4);
  if (param_1[10] == 0) {
    piStack_2c = (int *)0xffffffff;
  }
  else {
    FUN_005b12d0(param_1[10],&piStack_24);
    piStack_2c = piStack_24;
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_2c,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0xf,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x10,4);
  uVar2 = 0;
  if (param_1[0xf] != 0) {
    do {
      iVar4 = uVar2 * 4;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1[0xc] + iVar4,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1[0xd] + iVar4,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1[0xe] + iVar4,4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0xf]);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1[0xe] + param_1[0xf] * 4,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))
            (param_1[0xb],*(undefined4 *)(param_1[0xe] + param_1[0xf] * 4));
  return;
}


