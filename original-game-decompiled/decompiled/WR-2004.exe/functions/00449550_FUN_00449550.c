
/* ==== FUN_00449550 @ 00449550 ==== 
 * signature: undefined FUN_00449550(void)
 * body: 00449550-004495d1
 */

int * FUN_00449550(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)thunk_FUN_00479a60(param_2 * 0x28 + 4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
    piVar3 = piVar2;
  }
  else {
    *piVar1 = param_2;
    piVar2 = piVar1 + 1;
    piVar3 = piVar2;
    if (-1 < param_2 + -1) {
      piVar1 = piVar1 + 2;
      iVar4 = param_2;
      do {
        *piVar1 = 8;
        CRect::CRect((CRect *)(piVar1 + 1),0,0,0,0);
        *piVar1 = 0x28;
        piVar1 = piVar1 + 10;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar2,4);
    FUN_00571910(param_1);
    piVar2 = piVar2 + 10;
  }
  return piVar3;
}


