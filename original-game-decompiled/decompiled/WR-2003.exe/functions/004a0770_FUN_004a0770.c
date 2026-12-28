
/* ==== FUN_004a0770 @ 004a0770 ==== 
 * signature: undefined FUN_004a0770(void)
 * body: 004a0770-004a07de
 */

void __fastcall FUN_004a0770(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1[10] != 0) && (piVar1 = *(int **)(param_1[10] + 0x60), piVar1 != (int *)0x0)) {
    if (piVar1 != (int *)param_1[0xb]) {
      if ((int *)param_1[0xb] != (int *)0x0) {
        (**(code **)(*param_1 + 0x18))();
      }
      param_1[0xb] = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*param_1 + 0x14))();
      }
    }
    if ((param_1[0x1b] != 0) && (param_1[0xc] != 0)) {
      (**(code **)(*piVar1 + 0x28))(param_1);
    }
    iVar2 = *(int *)(param_1[10] + 0x60);
    if (iVar2 != param_1[0xb]) {
      if (param_1[0xb] != 0) {
        (**(code **)(*param_1 + 0x18))();
      }
      param_1[0xb] = iVar2;
      if (iVar2 != 0) {
        (**(code **)(*param_1 + 0x14))();
      }
    }
  }
  return;
}


