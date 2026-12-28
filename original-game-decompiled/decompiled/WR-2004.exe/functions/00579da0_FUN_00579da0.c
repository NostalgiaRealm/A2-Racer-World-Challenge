
/* ==== FUN_00579da0 @ 00579da0 ==== 
 * signature: undefined FUN_00579da0(void)
 * body: 00579da0-00579e33
 */

undefined4 __thiscall FUN_00579da0(int param_1,int *param_2)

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
      if (param_2 != (int *)0x0) {
        FUN_00401960();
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


