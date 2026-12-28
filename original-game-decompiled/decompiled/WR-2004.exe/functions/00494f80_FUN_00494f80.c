
/* ==== FUN_00494f80 @ 00494f80 ==== 
 * signature: undefined FUN_00494f80(void)
 * body: 00494f80-00494fd4
 */

int __thiscall FUN_00494f80(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xe4);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)thunk_FUN_00479a60(8);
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


