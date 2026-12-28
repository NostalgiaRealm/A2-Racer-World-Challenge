
/* ==== FUN_00565460 @ 00565460 ==== 
 * signature: undefined FUN_00565460(void)
 * body: 00565460-0056547f
 */

void FUN_00565460(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658748;
  if (DAT_00658748 != (undefined4 *)0x0) {
    piVar1 = DAT_00658748 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658748 = (undefined4 *)0x0;
  return;
}


