
/* ==== FUN_0059a310 @ 0059a310 ==== 
 * signature: undefined FUN_0059a310(void)
 * body: 0059a310-0059a397
 */

undefined4 __thiscall FUN_0059a310(int param_1,int *param_2)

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
    if (*(int **)(param_1 + 0x160) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x160) + 0x14))(param_2);
    }
    return 1;
  }
  return 0;
}


