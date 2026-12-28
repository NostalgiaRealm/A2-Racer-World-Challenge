
/* ==== FUN_00573ea0 @ 00573ea0 ==== 
 * signature: undefined FUN_00573ea0(void)
 * body: 00573ea0-005740c5
 */

void __thiscall FUN_00573ea0(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_20 = param_2;
  iStack_24 = 0x573eb2;
  FUN_0056d4a0();
  iStack_20 = 4;
  iStack_24 = param_1 + 0x158;
  uStack_28 = 0x573ec3;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_28 = 4;
  iStack_2c = param_1 + 0x15c;
  uStack_30 = 0x573ed4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_30 = 4;
  iStack_34 = param_1 + 0x160;
  uStack_38 = 0x573ee5;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_38 = 4;
  iStack_3c = param_1 + 0x164;
  uStack_40 = 0x573ef6;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_40 = 4;
  iStack_44 = param_1 + 0x168;
  uStack_48 = 0x573f07;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_48 = 4;
  iStack_4c = param_1 + 0x16c;
  uStack_50 = 0x573f18;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_50 = 4;
  iStack_54 = param_1 + 0x170;
  uStack_58 = 0x573f29;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_58 = 4;
  iStack_5c = param_1 + 0x174;
  uStack_60 = 0x573f3a;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_60 = 4;
  iStack_64 = param_1 + 0x178;
  iStack_68 = 0x573f4b;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_68 = 4;
  iStack_6c = param_1 + 0x17c;
  uStack_70 = 0x573f5c;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_70 = 4;
  puStack_74 = (undefined4 *)(param_1 + 0x250);
  piStack_78 = (int *)0x573f6d;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (*(int *)(param_1 + 0x180) == 0) {
    iStack_64 = -1;
  }
  else {
    piStack_78 = &iStack_68;
    FUN_005baa60(*(int *)(param_1 + 0x180));
    iStack_64 = iStack_68;
  }
  piStack_78 = (int *)0x4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_64);
  iStack_5c = *(int *)(param_1 + 400);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_5c,4);
  uVar5 = 0;
  if (*(int *)(param_1 + 400) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x188) + uVar5 * 4);
      if (iVar6 == 0) {
        piStack_78 = (int *)0xffffffff;
      }
      else {
        FUN_005baa60(iVar6,&puStack_74);
        piStack_78 = puStack_74;
      }
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_78,4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 400));
  }
  iStack_64 = *(int *)(param_1 + 0x1a8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_64,4);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x1a8) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x1a0) + uVar5 * 4);
      if (iVar6 == 0) {
        piVar3 = (int *)0xffffffff;
      }
      else {
        iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar6);
        piVar3 = piStack_78;
        for (puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4); piStack_78 = piVar3,
            puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[2]) {
          cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar6,*puVar1);
          if (cVar2 != '\0') {
            piVar3 = (int *)puVar1[1];
            piStack_78 = piVar3;
            break;
          }
          piVar3 = piStack_78;
        }
      }
      puStack_74 = piVar3;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&puStack_74,4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x1a8));
  }
  return;
}


