
/* ==== FUN_005dbd90 @ 005dbd90 ==== 
 * signature: undefined FUN_005dbd90(void)
 * body: 005dbd90-005dbdd8
 */

void FUN_005dbd90(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  if ((piVar2 == (int *)0x0) || (piVar3 = piVar2 + *piVar2 + 1, *piVar3 == 0)) {
    FUN_005dc370(param_1);
    piVar2 = (int *)*param_1;
    piVar3 = piVar2 + *piVar2 + 1;
  }
  iVar1 = *piVar3;
  *piVar3 = iVar1 + 1;
  piVar2[iVar1] = piVar2[iVar1 + -1];
  piVar2[iVar1 + 1] = 0;
  piVar2[iVar1 + -1] = param_2;
  return;
}


