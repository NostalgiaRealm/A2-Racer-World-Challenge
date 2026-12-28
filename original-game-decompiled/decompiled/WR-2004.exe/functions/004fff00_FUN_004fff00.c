
/* ==== FUN_004fff00 @ 004fff00 ==== 
 * signature: undefined FUN_004fff00(void)
 * body: 004fff00-004fff8a
 */

void __thiscall FUN_004fff00(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_004ffd30();
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 **)(param_1 + 0x18) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    FUN_004ffd20();
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


