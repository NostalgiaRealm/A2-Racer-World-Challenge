
/* ==== FUN_0054f350 @ 0054f350 ==== 
 * signature: undefined FUN_0054f350(void)
 * body: 0054f350-0054f3c5
 */

int * __thiscall FUN_0054f350(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 != param_1) {
    iVar1 = *param_2;
    if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
      puVar2 = (undefined4 *)*param_1;
      if (((puVar2 != (undefined4 *)0x0) &&
          (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
         (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
      *param_1 = 0;
      return param_1;
    }
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    puVar2 = (undefined4 *)*param_1;
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    *param_1 = iVar1;
  }
  return param_1;
}


