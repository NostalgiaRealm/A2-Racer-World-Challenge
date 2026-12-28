
/* ==== FUN_00450fb0 @ 00450fb0 ==== 
 * signature: undefined FUN_00450fb0(void)
 * body: 00450fb0-004510b4
 */

void __thiscall FUN_00450fb0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uStack_2c;
  int *piStack_28;
  int iStack_24;
  uint uVar2;
  int iVar3;
  undefined1 auStack_c [12];
  
  iStack_24 = param_2;
  piStack_28 = (int *)0x450fc3;
  FUN_0058f170();
  iStack_24 = 4;
  uStack_2c = 0x450fd1;
  piStack_28 = (int *)(param_1 + 8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_2c = 4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  auStack_c[0] = *(undefined1 *)(param_1 + 0x14);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(auStack_c,1);
  uVar2 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = 0;
    do {
      piStack_28 = *(int **)(*(int *)(param_1 + 0x10) + 4 + iVar3);
      iStack_24 = *(int *)(*(int *)(param_1 + 0x10) + iVar3 + 8);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_28,4);
      uVar1 = 0;
      if (param_1 == -0xc) {
        uStack_2c = 0;
      }
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_2c,4);
      if (piStack_28 != (int *)0x0) {
        (**(code **)(&DAT_00663cf8 + iStack_24 * 4))
                  (param_2,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc + iVar3),piStack_28);
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          FUN_005921b0(param_2);
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(uint *)(param_1 + 0xc));
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x14;
    } while (uVar2 < *(uint *)(param_1 + 8));
  }
  return;
}


