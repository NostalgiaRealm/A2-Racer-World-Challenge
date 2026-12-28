
/* ==== FUN_00449c80 @ 00449c80 ==== 
 * signature: undefined FUN_00449c80(void)
 * body: 00449c80-00449cc1
 */

int * FUN_00449c80(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_00423d90(param_1 * 0x44 + 4);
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


