
/* ==== FUN_0044bf20 @ 0044bf20 ==== 
 * signature: undefined FUN_0044bf20(void)
 * body: 0044bf20-0044bfaa
 */

void __thiscall FUN_0044bf20(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  iStack_18 = 0x44bf30;
  FUN_005a4bf0();
  iStack_14 = 4;
  iStack_18 = param_1 + 0x54;
  uStack_1c = 0x44bf3e;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_1c = 4;
  iStack_20 = param_1 + 0x58;
  uStack_24 = 0x44bf4c;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_24 = 4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x60);
  iStack_14 = *(int *)(param_1 + 0x44);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_14,4);
  uVar1 = 0;
  if (uStack_1c != 0) {
    do {
      uStack_24 = FUN_0059ca40(*(undefined4 *)(*(int *)(param_1 + 0x3c) + uVar1 * 4));
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_24,4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uStack_1c);
  }
  return;
}


