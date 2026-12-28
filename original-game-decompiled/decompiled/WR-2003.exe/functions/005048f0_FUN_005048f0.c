
/* ==== FUN_005048f0 @ 005048f0 ==== 
 * signature: undefined FUN_005048f0(void)
 * body: 005048f0-0050495e
 */

void __fastcall FUN_005048f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    FUN_00504240();
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00504880();
    return;
  }
  return;
}


