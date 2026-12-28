
/* ==== FUN_00458dc0 @ 00458dc0 ==== 
 * signature: undefined FUN_00458dc0(void)
 * body: 00458dc0-00458eae
 */

void __thiscall FUN_00458dc0(int param_1,int param_2)

{
  int *piVar1;
  
  FUN_005650a0(param_2);
  piVar1 = (int *)(param_1 + 8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar1,4);
  if (*piVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int *)(param_1 + 0x10),4);
    (**(code **)(&DAT_00655818 + *(int *)(param_1 + 0x10) * 4))
              (param_2,*(undefined4 *)(param_1 + 0xc),*piVar1);
  }
  piVar1 = (int *)(param_1 + 0x14);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar1,4);
  if (*piVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int *)(param_1 + 0x1c),4);
    (**(code **)(&DAT_00655818 + *(int *)(param_1 + 0x1c) * 4))
              (param_2,*(undefined4 *)(param_1 + 0x18),*piVar1);
  }
  piVar1 = (int *)(param_1 + 0x20);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar1,4);
  if (*piVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int *)(param_1 + 0x28),4);
    (**(code **)(&DAT_00655818 + *(int *)(param_1 + 0x28) * 4))
              (param_2,*(undefined4 *)(param_1 + 0x24),*piVar1);
  }
  piVar1 = (int *)(param_1 + 0x2c);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar1,4);
  if (*piVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int *)(param_1 + 0x34),4);
    (**(code **)(&DAT_00655818 + *(int *)(param_1 + 0x34) * 4))
              (param_2,*(undefined4 *)(param_1 + 0x30),*piVar1);
  }
  return;
}


