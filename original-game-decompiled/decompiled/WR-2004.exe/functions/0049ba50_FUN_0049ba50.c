
/* ==== FUN_0049ba50 @ 0049ba50 ==== 
 * signature: undefined FUN_0049ba50(void)
 * body: 0049ba50-0049ba70
 */

void __thiscall FUN_0049ba50(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[1];
  iVar2 = *param_2;
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar2;
  }
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  if (param_2 == (int *)*param_1) {
    *param_1 = iVar2;
  }
  return;
}


