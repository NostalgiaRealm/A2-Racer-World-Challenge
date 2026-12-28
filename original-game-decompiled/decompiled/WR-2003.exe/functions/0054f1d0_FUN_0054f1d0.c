
/* ==== FUN_0054f1d0 @ 0054f1d0 ==== 
 * signature: undefined FUN_0054f1d0(void)
 * body: 0054f1d0-0054f253
 */

void FUN_0054f1d0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_1 != param_3) {
      iVar1 = *param_1;
      if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
        puVar2 = (undefined4 *)*param_3;
        if ((puVar2 != (undefined4 *)0x0) &&
           ((iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0 &&
            (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)))) {
          (**(code **)*puVar2)(1);
        }
        *param_3 = 0;
      }
      else {
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        puVar2 = (undefined4 *)*param_3;
        if (((puVar2 != (undefined4 *)0x0) &&
            (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
           (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
        *param_3 = iVar1;
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}


