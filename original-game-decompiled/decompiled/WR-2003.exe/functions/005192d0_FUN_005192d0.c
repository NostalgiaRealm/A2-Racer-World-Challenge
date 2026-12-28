
/* ==== FUN_005192d0 @ 005192d0 ==== 
 * signature: undefined FUN_005192d0(void)
 * body: 005192d0-00519351
 */

int * FUN_005192d0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    if ((((*param_1 != 0) && (puVar2 = *(undefined4 **)(*param_1 + 8), puVar2 != (undefined4 *)0x0))
        && (iVar1 = puVar2[1], iVar1 != 0)) && (*(int *)(iVar1 + 4) == 2)) {
      *(undefined4 *)(iVar1 + 8) = 0;
      (**(code **)*puVar2)(1);
    }
    puVar2 = (undefined4 *)*param_1;
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
       (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}


