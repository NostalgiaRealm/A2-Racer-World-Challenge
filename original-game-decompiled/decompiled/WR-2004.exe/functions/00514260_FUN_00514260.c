
/* ==== FUN_00514260 @ 00514260 ==== 
 * signature: undefined FUN_00514260(void)
 * body: 00514260-0051428c
 */

void FUN_00514260(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


