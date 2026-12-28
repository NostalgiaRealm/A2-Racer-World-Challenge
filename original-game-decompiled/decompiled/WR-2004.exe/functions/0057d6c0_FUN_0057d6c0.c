
/* ==== FUN_0057d6c0 @ 0057d6c0 ==== 
 * signature: undefined FUN_0057d6c0(void)
 * body: 0057d6c0-0057d6df
 */

void FUN_0057d6c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658898;
  if (DAT_00658898 != (undefined4 *)0x0) {
    piVar1 = DAT_00658898 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658898 = (undefined4 *)0x0;
  return;
}


