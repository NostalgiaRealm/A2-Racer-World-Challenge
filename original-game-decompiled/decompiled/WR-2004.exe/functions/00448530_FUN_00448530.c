
/* ==== FUN_00448530 @ 00448530 ==== 
 * signature: undefined FUN_00448530(void)
 * body: 00448530-00448571
 */

int * FUN_00448530(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)thunk_FUN_00479a60(param_1 * 0x44 + 4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar1 = param_1;
    piVar2 = piVar1 + 1;
    if (-1 < param_1 + -1) {
      piVar1 = piVar1 + 2;
      do {
        *piVar1 = 0x44;
        piVar1 = piVar1 + 0x11;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      return piVar2;
    }
  }
  return piVar2;
}


