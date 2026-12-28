
/* ==== FUN_0056e4e0 @ 0056e4e0 ==== 
 * signature: undefined FUN_0056e4e0(void)
 * body: 0056e4e0-0056e6ce
 */

void __thiscall FUN_0056e4e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_6c;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  uint uStack_5c;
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
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  iStack_18 = 0x56e4f0;
  FUN_00567b00();
  iStack_14 = 4;
  iStack_18 = param_1 + 0x158;
  uStack_1c = 0x56e501;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_1c = 4;
  iStack_20 = param_1 + 0x15c;
  uStack_24 = 0x56e512;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_24 = 4;
  iStack_28 = param_1 + 0x160;
  uStack_2c = 0x56e523;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_2c = 4;
  iStack_30 = param_1 + 0x164;
  uStack_34 = 0x56e534;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_34 = 4;
  iStack_38 = param_1 + 0x168;
  uStack_3c = 0x56e545;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_3c = 4;
  iStack_40 = param_1 + 0x16c;
  uStack_44 = 0x56e556;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_44 = 4;
  iStack_48 = param_1 + 0x170;
  uStack_4c = 0x56e567;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_4c = 4;
  iStack_50 = param_1 + 0x174;
  uStack_54 = 0x56e578;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_54 = 4;
  iStack_58 = param_1 + 0x178;
  uStack_5c = 0x56e589;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_5c = 4;
  iStack_60 = param_1 + 0x17c;
  uStack_64 = 0x56e59a;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_64 = 4;
  iStack_68 = param_1 + 0x250;
  uStack_6c = 0x56e5ab;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_6c = 4;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&uStack_54);
  FUN_005afe60(&uStack_5c);
  FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&uStack_5c,1);
  iVar1 = *(int *)(param_2 + 0x7c);
  if (*(int *)(param_2 + 0x80) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_00459ea0(iVar1);
  }
  *(uint *)(*(int *)(param_2 + 0x78) + *(int *)(param_2 + 0x80) * 4) = uStack_5c;
  uVar2 = 0;
  *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
  if (uStack_5c != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&uStack_64,1);
      FUN_005afe60(&uStack_64);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_5c);
  }
  if (0x4010003 < *(uint *)(param_2 + 4)) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&uStack_5c,4);
    iVar1 = *(int *)(param_2 + 0x7c);
    if (*(int *)(param_2 + 0x80) == iVar1) {
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = iVar1 * 2;
      }
      FUN_00459ea0(iVar1);
    }
    *(uint *)(*(int *)(param_2 + 0x78) + *(int *)(param_2 + 0x80) * 4) = uStack_64;
    *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
    uVar2 = 0;
    if (uStack_64 != 0) {
      do {
        FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&uStack_6c,1);
        FUN_005afe60(&uStack_6c);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uStack_64);
    }
  }
  return;
}


