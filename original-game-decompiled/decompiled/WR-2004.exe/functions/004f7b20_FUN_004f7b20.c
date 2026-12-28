
/* ==== FUN_004f7b20 @ 004f7b20 ==== 
 * signature: undefined FUN_004f7b20(void)
 * body: 004f7b20-004f7b69
 */

int * FUN_004f7b20(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 == (int *)0x0) {
LAB_004f7b42:
      puVar3 = (undefined4 *)*param_1;
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
    }
    else {
      iVar2 = *param_1;
      *param_3 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        goto LAB_004f7b42;
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    if (param_1 == param_2) {
      return param_3;
    }
  } while( true );
}


