
/* ==== FUN_0041c610 @ 0041c610 ==== 
 * signature: undefined FUN_0041c610(void)
 * body: 0041c610-0041c674
 */

void FUN_0041c610(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    puVar1 = (undefined4 *)param_1[7];
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    puVar1 = (undefined4 *)param_1[6];
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    puVar1 = (undefined4 *)*param_1;
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


