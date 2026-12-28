
/* ==== FUN_00573a50 @ 00573a50 ==== 
 * signature: undefined FUN_00573a50(void)
 * body: 00573a50-00573c38
 */

void __thiscall FUN_00573a50(int param_1,int param_2)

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
  iStack_18 = 0x573a60;
  FUN_0056d1c0();
  iStack_14 = 4;
  iStack_18 = param_1 + 0x158;
  uStack_1c = 0x573a71;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_1c = 4;
  iStack_20 = param_1 + 0x15c;
  uStack_24 = 0x573a82;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_24 = 4;
  iStack_28 = param_1 + 0x160;
  uStack_2c = 0x573a93;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_2c = 4;
  iStack_30 = param_1 + 0x164;
  uStack_34 = 0x573aa4;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_34 = 4;
  iStack_38 = param_1 + 0x168;
  uStack_3c = 0x573ab5;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_3c = 4;
  iStack_40 = param_1 + 0x16c;
  uStack_44 = 0x573ac6;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_44 = 4;
  iStack_48 = param_1 + 0x170;
  uStack_4c = 0x573ad7;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_4c = 4;
  iStack_50 = param_1 + 0x174;
  uStack_54 = 0x573ae8;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_54 = 4;
  iStack_58 = param_1 + 0x178;
  uStack_5c = 0x573af9;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_5c = 4;
  iStack_60 = param_1 + 0x17c;
  uStack_64 = 0x573b0a;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_64 = 4;
  iStack_68 = param_1 + 0x250;
  uStack_6c = 0x573b1b;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_6c = 4;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&uStack_54);
  FUN_005ba820(&uStack_5c);
  FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&uStack_5c,1);
  iVar1 = *(int *)(param_2 + 0x7c);
  if (*(int *)(param_2 + 0x80) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_0045b7d0(iVar1);
  }
  *(uint *)(*(int *)(param_2 + 0x78) + *(int *)(param_2 + 0x80) * 4) = uStack_5c;
  uVar2 = 0;
  *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
  if (uStack_5c != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&uStack_64,1);
      FUN_005ba820(&uStack_64);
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
      FUN_0045b7d0(iVar1);
    }
    *(uint *)(*(int *)(param_2 + 0x78) + *(int *)(param_2 + 0x80) * 4) = uStack_64;
    *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
    uVar2 = 0;
    if (uStack_64 != 0) {
      do {
        FUN_0045b8a0(*(undefined4 *)(param_2 + 0x48),&uStack_6c,1);
        FUN_005ba820(&uStack_6c);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uStack_64);
    }
  }
  return;
}


