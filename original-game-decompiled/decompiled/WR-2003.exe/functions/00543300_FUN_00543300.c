
/* ==== FUN_00543300 @ 00543300 ==== 
 * signature: undefined FUN_00543300(void)
 * body: 00543300-005433f1
 */

void __fastcall FUN_00543300(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061c764;
  if (param_1[0x25] != 0) {
    FUN_00542fa0();
    if ((undefined4 *)param_1[0x25] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x25])(1);
    }
  }
  if (param_1[0x26] != 0) {
    FUN_00542fa0();
    if ((undefined4 *)param_1[0x26] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x26])(1);
    }
  }
  if ((((param_1[0x23] != 0) &&
       (puVar1 = *(undefined4 **)(param_1[0x23] + 8), puVar1 != (undefined4 *)0x0)) &&
      (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0x23];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  if (((param_1[0x22] != 0) &&
      (puVar1 = *(undefined4 **)(param_1[0x22] + 8), puVar1 != (undefined4 *)0x0)) &&
     ((iVar2 = puVar1[1], iVar2 != 0 && (*(int *)(iVar2 + 4) == 2)))) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0x22];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_0049fe10();
  return;
}


