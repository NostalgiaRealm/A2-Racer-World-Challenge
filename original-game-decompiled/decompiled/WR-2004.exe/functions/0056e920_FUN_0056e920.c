
/* ==== FUN_0056e920 @ 0056e920 ==== 
 * signature: undefined FUN_0056e920(void)
 * body: 0056e920-0056eb62
 */

void __thiscall FUN_0056e920(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  iStack_24 = param_2;
  iStack_28 = 0x56e932;
  FUN_00567ea0();
  iStack_24 = 4;
  iStack_28 = param_1 + 0x158;
  uStack_2c = 0x56e943;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_2c = 4;
  iStack_30 = param_1 + 0x15c;
  uStack_34 = 0x56e954;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_34 = 4;
  iStack_38 = param_1 + 0x160;
  uStack_3c = 0x56e965;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_3c = 4;
  iStack_40 = param_1 + 0x164;
  uStack_44 = 0x56e976;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_44 = 4;
  iStack_48 = param_1 + 0x168;
  uStack_4c = 0x56e987;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_4c = 4;
  iStack_50 = param_1 + 0x16c;
  uStack_54 = 0x56e998;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_54 = 4;
  iStack_58 = param_1 + 0x170;
  uStack_5c = 0x56e9a9;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_5c = 4;
  iStack_60 = param_1 + 0x174;
  uStack_64 = 0x56e9ba;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_64 = 4;
  iStack_68 = param_1 + 0x178;
  iStack_6c = 0x56e9cb;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_6c = 4;
  iStack_70 = param_1 + 0x17c;
  piStack_74 = (int *)0x56e9dc;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  piStack_74 = (int *)0x4;
  piStack_78 = (int *)(param_1 + 0x250);
  piStack_7c = (int *)0x56e9ed;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (*(int *)(param_1 + 0x180) == 0) {
    iStack_6c = -1;
  }
  else {
    piStack_7c = &iStack_68;
    FUN_005b12d0(*(int *)(param_1 + 0x180));
    iStack_6c = iStack_68;
  }
  piStack_7c = (int *)0x4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_6c);
  uStack_5c = *(undefined4 *)(param_1 + 400);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_5c,4);
  uVar5 = 0;
  if (*(int *)(param_1 + 400) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x188) + uVar5 * 4);
      if (iVar4 == 0) {
        piStack_7c = (int *)0xffffffff;
      }
      else {
        FUN_005b12d0(iVar4,&piStack_78);
        piStack_7c = piStack_78;
      }
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_7c,4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 400));
  }
  uStack_64 = *(undefined4 *)(param_1 + 0x1a8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_64,4);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x1a8) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x1a0) + uVar5 * 4);
      piStack_7c = piVar1;
      if (piVar1 == (int *)0x0) {
        piVar3 = (int *)0xffffffff;
      }
      else {
        iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(piVar1);
        piVar3 = piStack_78;
        for (puVar6 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4); piStack_78 = piVar3,
            puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[2]) {
          cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(piVar1,*puVar6);
          if (cVar2 != '\0') {
            piVar3 = (int *)puVar6[1];
            piStack_78 = piVar3;
            break;
          }
          piVar1 = piStack_7c;
          piVar3 = piStack_78;
        }
      }
      piStack_74 = piVar3;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_74,4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x1a8));
  }
  return;
}


