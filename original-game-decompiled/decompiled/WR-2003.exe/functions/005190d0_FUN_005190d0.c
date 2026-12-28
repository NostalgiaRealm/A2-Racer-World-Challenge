
/* ==== FUN_005190d0 @ 005190d0 ==== 
 * signature: undefined FUN_005190d0(void)
 * body: 005190d0-00519100
 */

void FUN_005190d0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_1;
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


