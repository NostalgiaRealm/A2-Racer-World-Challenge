
/* ==== FUN_00544510 @ 00544510 ==== 
 * signature: undefined FUN_00544510(void)
 * body: 00544510-00544549
 */

void FUN_00544510(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    FUN_004780a0();
  }
  return;
}


