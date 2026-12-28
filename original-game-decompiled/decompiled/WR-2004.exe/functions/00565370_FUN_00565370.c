
/* ==== FUN_00565370 @ 00565370 ==== 
 * signature: undefined FUN_00565370(void)
 * body: 00565370-0056539b
 */

void FUN_00565370(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658748;
  if ((DAT_00658404 & 1) == 0) {
    DAT_00658404 = DAT_00658404 | 1;
    if (DAT_00658748 != (undefined4 *)0x0) {
      piVar1 = DAT_00658748 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


