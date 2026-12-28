
/* ==== FUN_00501560 @ 00501560 ==== 
 * signature: undefined FUN_00501560(void)
 * body: 00501560-005015b1
 */

void __thiscall FUN_00501560(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1038) == '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x1034);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    FUN_004ffda0(param_2);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    FUN_004c0350(param_2);
  }
  return;
}


