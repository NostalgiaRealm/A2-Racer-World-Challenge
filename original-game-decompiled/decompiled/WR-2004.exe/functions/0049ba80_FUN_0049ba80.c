
/* ==== FUN_0049ba80 @ 0049ba80 ==== 
 * signature: undefined FUN_0049ba80(void)
 * body: 0049ba80-0049baad
 */

void __thiscall FUN_0049ba80(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  piVar2 = piVar1;
  if (piVar1 != (int *)param_2) {
    do {
      piVar3 = piVar2;
      piVar2 = (int *)*piVar3;
    } while (piVar2 != (int *)param_2);
    if (piVar3 != (int *)0x0) {
      *piVar3 = *piVar2;
      return;
    }
  }
  *param_1 = *piVar1;
  return;
}


