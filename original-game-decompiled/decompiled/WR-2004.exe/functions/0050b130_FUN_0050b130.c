
/* ==== FUN_0050b130 @ 0050b130 ==== 
 * signature: undefined FUN_0050b130(void)
 * body: 0050b130-0050b163
 */

void FUN_0050b130(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


