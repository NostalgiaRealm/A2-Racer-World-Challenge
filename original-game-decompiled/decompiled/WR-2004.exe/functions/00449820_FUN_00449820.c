
/* ==== FUN_00449820 @ 00449820 ==== 
 * signature: undefined FUN_00449820(void)
 * body: 00449820-0044986c
 */

void __thiscall FUN_00449820(int param_1,int param_2)

{
  int *piVar1;
  
  FUN_005650a0(param_2);
  piVar1 = (int *)(param_1 + 8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar1,4);
  if (*piVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int *)(param_1 + 0x10),4);
    (**(code **)(&DAT_00655854 + *(int *)(param_1 + 0x10) * 4))
              (param_2,*(undefined4 *)(param_1 + 0xc),*piVar1);
  }
  return;
}


