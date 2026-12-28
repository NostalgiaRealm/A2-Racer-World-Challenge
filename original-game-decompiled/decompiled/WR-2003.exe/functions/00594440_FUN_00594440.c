
/* ==== FUN_00594440 @ 00594440 ==== 
 * signature: undefined FUN_00594440(void)
 * body: 00594440-005944c1
 */

undefined4 __thiscall FUN_00594440(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int local_4;
  
  iVar1 = param_2;
  local_4 = param_1;
  cVar2 = FUN_005baa60(param_1,&local_4);
  if (cVar2 == '\0') {
    local_4 = *(int *)(iVar1 + 0x3c);
    FUN_005ba970(param_1,local_4);
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    param_2 = param_1;
    FUN_005bd6c0(*(undefined4 *)(iVar1 + 0x3c),&param_2);
    FUN_004fbcc0();
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(iVar1);
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(iVar1);
    }
    return 1;
  }
  return 0;
}


