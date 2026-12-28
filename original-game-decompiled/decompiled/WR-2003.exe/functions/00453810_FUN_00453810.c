
/* ==== FUN_00453810 @ 00453810 ==== 
 * signature: undefined FUN_00453810(void)
 * body: 00453810-0045385c
 */

void __thiscall FUN_00453810(int param_1,int param_2)

{
  int *piVar1;
  
  FUN_0058f170(param_2);
  piVar1 = (int *)(param_1 + 8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar1,4);
  if (*piVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int *)(param_1 + 0x10),4);
    (**(code **)(&DAT_00663d0c + *(int *)(param_1 + 0x10) * 4))
              (param_2,*(undefined4 *)(param_1 + 0xc),*piVar1);
  }
  return;
}


