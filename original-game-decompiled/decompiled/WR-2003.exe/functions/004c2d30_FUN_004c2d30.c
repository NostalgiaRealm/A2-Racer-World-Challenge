
/* ==== FUN_004c2d30 @ 004c2d30 ==== 
 * signature: undefined FUN_004c2d30(void)
 * body: 004c2d30-004c2dab
 */

void FUN_004c2d30(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_1 != param_3) {
      iVar2 = *param_1;
      if ((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) {
        puVar3 = (undefined4 *)*param_3;
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        *param_3 = 0;
      }
      else {
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        puVar3 = (undefined4 *)*param_3;
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        *param_3 = iVar2;
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}


