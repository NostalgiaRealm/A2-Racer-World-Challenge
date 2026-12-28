
/* ==== FUN_00432390 @ 00432390 ==== 
 * signature: undefined FUN_00432390(void)
 * body: 00432390-004323ad
 */

void __thiscall FUN_00432390(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[1];
  iVar2 = *param_2;
  if (piVar1 == (int *)0x0) {
    *(int *)(param_1 + 0x7c) = iVar2;
  }
  else {
    *piVar1 = iVar2;
  }
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  return;
}


