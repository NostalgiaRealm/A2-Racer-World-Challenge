
/* ==== FUN_00593a10 @ 00593a10 ==== 
 * signature: undefined FUN_00593a10(void)
 * body: 00593a10-00593a2f
 */

void FUN_00593a10(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658a38;
  if (DAT_00658a38 != (undefined4 *)0x0) {
    piVar1 = DAT_00658a38 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658a38 = (undefined4 *)0x0;
  return;
}


