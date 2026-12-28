
/* ==== FUN_004a3be0 @ 004a3be0 ==== 
 * signature: undefined FUN_004a3be0(void)
 * body: 004a3be0-004a3c41
 */

void __thiscall FUN_004a3be0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)(param_3 + 0x28);
    if ((iVar2 == 0) || (*(int *)(piVar1[0x27] + 0x10) == iVar2)) {
      iVar2 = *(int *)(param_3 + 0x44);
      if ((iVar2 != 0) &&
         ((*(int *)(piVar1[0x27] + 0x10) != iVar2 && (*(int *)(iVar2 + 0xa4) != 0)))) {
        (**(code **)(*piVar1 + 0x48))(*(int *)(iVar2 + 0xa4),param_2);
      }
    }
    else if (*(int *)(iVar2 + 0xa4) != 0) {
      (**(code **)(*piVar1 + 0x48))(*(int *)(iVar2 + 0xa4),param_2);
      return;
    }
  }
  return;
}


