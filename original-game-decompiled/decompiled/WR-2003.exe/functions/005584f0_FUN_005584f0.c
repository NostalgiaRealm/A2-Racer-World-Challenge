
/* ==== FUN_005584f0 @ 005584f0 ==== 
 * signature: undefined FUN_005584f0(void)
 * body: 005584f0-00558550
 */

void FUN_005584f0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if ((((*param_1 != 0) && (puVar1 = *(undefined4 **)(*param_1 + 8), puVar1 != (undefined4 *)0x0))
        && (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
      *(undefined4 *)(iVar2 + 8) = 0;
      (**(code **)*puVar1)(1);
    }
    puVar1 = (undefined4 *)*param_1;
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


