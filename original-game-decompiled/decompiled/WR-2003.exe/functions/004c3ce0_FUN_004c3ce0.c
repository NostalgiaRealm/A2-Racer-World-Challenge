
/* ==== FUN_004c3ce0 @ 004c3ce0 ==== 
 * signature: undefined FUN_004c3ce0(void)
 * body: 004c3ce0-004c3d2a
 */

void FUN_004c3ce0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  while (param_1 != param_2) {
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    param_3 = param_3 + -1;
    if (*piVar1 != 0) {
      piVar1 = (int *)(*piVar1 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)*param_3;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *param_3 = *param_2;
  }
  return;
}


