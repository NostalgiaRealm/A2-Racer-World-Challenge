
/* ==== FUN_0059ac60 @ 0059ac60 ==== 
 * signature: undefined FUN_0059ac60(void)
 * body: 0059ac60-0059ac8b
 */

void FUN_0059ac60(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658c88;
  if ((DAT_00658529 & 1) == 0) {
    DAT_00658529 = DAT_00658529 | 1;
    if (DAT_00658c88 != (undefined4 *)0x0) {
      piVar1 = DAT_00658c88 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


