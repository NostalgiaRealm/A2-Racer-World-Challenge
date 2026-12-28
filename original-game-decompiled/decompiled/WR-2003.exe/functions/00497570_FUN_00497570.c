
/* ==== FUN_00497570 @ 00497570 ==== 
 * signature: undefined FUN_00497570(void)
 * body: 00497570-004975c4
 */

int __thiscall FUN_00497570(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xe4);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_00423d90(8);
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      *(undefined2 *)(piVar1 + 1) = 0;
      *(undefined2 *)((int)piVar1 + 6) = 0;
      *(int **)(param_1 + 0xe4) = piVar1;
      return *piVar1 + param_2 * 8;
    }
    piVar1 = (int *)0x0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  return *piVar1 + param_2 * 8;
}


