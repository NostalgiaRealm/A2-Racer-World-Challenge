
/* ==== FUN_004a16f0 @ 004a16f0 ==== 
 * signature: undefined FUN_004a16f0(void)
 * body: 004a16f0-004a1738
 */

void __thiscall FUN_004a16f0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)(param_3 + 0x28);
    if ((((iVar2 != 0) && (*(int *)(piVar1[0x27] + 0x10) != iVar2)) ||
        ((iVar2 = *(int *)(param_3 + 0x44), iVar2 != 0 && (*(int *)(piVar1[0x27] + 0x10) != iVar2)))
        ) && (*(int *)(iVar2 + 0xa4) != 0)) {
      (**(code **)(*piVar1 + 0x44))(*(int *)(iVar2 + 0xa4),param_2);
    }
  }
  return;
}


