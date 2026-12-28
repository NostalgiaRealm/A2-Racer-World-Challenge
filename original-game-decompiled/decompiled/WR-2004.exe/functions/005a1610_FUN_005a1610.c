
/* ==== FUN_005a1610 @ 005a1610 ==== 
 * signature: undefined FUN_005a1610(void)
 * body: 005a1610-005a16a5
 */

undefined4 __thiscall FUN_005a1610(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_00595560(param_1);
  if (cVar2 != '\0') {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2);
    }
    for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_004bf620(iVar1);
      FUN_0041b310();
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 0x14))(param_2);
      }
    }
    (**(code **)(**(int **)(param_1 + 0xec) + 0x14))(param_2);
    if (*(int **)(param_1 + 0xf0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x14))(param_2);
    }
    return 1;
  }
  return 0;
}


