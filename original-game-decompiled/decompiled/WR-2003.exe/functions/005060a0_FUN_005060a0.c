
/* ==== FUN_005060a0 @ 005060a0 ==== 
 * signature: undefined FUN_005060a0(void)
 * body: 005060a0-005060f1
 */

void __thiscall FUN_005060a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1158) == '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x1154);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    FUN_00504860(param_2);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    FUN_0054b560(param_2);
  }
  return;
}


