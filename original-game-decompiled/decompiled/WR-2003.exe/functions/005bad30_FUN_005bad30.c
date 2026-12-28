
/* ==== FUN_005bad30 @ 005bad30 ==== 
 * signature: undefined FUN_005bad30(void)
 * body: 005bad30-005bad8e
 */

void __fastcall FUN_005bad30(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[1] = puVar1[1] + -1;
    if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


