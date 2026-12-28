
/* ==== FUN_0044dbe0 @ 0044dbe0 ==== 
 * signature: undefined FUN_0044dbe0(void)
 * body: 0044dbe0-0044dc2e
 */

int * FUN_0044dbe0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)thunk_FUN_00479a60(param_1 * 0x18 + 4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar1 = param_1;
    piVar2 = piVar1 + 1;
    if (-1 < param_1 + -1) {
      piVar1 = piVar1 + 5;
      do {
        piVar1[-2] = 0;
        piVar1[-1] = 0;
        *piVar1 = 0;
        piVar1[1] = 0;
        piVar1[-3] = 0x18;
        piVar1 = piVar1 + 6;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      return piVar2;
    }
  }
  return piVar2;
}


