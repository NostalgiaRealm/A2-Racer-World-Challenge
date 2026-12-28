
/* ==== FUN_00457500 @ 00457500 ==== 
 * signature: undefined FUN_00457500(void)
 * body: 00457500-0045755b
 */

int * FUN_00457500(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)thunk_FUN_00479a60(param_1 * 0x44 + 4);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  if (-1 < param_1 + -1) {
    piVar2 = piVar1 + 2;
    do {
      *piVar2 = 8;
      CRect::CRect((CRect *)(piVar2 + 1),0,0,0,0);
      *piVar2 = 0x44;
      piVar2 = piVar2 + 0x11;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return piVar1 + 1;
}


