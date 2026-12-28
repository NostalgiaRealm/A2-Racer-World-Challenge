
/* ==== FUN_0049a480 @ 0049a480 ==== 
 * signature: undefined FUN_0049a480(void)
 * body: 0049a480-0049a4d0
 */

int * FUN_0049a480(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 == (int *)0x0) {
LAB_0049a4a2:
      puVar3 = (undefined4 *)*param_1;
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar3[1] = 0xffffffff;
          (**(code **)*puVar3)(1);
        }
      }
    }
    else {
      iVar2 = *param_1;
      *param_3 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        goto LAB_0049a4a2;
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    if (param_1 == param_2) {
      return param_3;
    }
  } while( true );
}


