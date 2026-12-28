
/* ==== FUN_0053ee70 @ 0053ee70 ==== 
 * signature: undefined FUN_0053ee70(void)
 * body: 0053ee70-0053eea5
 */

void FUN_0053ee70(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      (**(code **)*puVar1)(1);
    }
    FUN_00475e70();
  }
  return;
}


