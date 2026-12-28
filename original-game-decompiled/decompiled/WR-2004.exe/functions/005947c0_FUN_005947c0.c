
/* ==== FUN_005947c0 @ 005947c0 ==== 
 * signature: undefined FUN_005947c0(void)
 * body: 005947c0-005947df
 */

void FUN_005947c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0065856c;
  if (DAT_0065856c != (undefined4 *)0x0) {
    piVar1 = DAT_0065856c + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_0065856c = (undefined4 *)0x0;
  return;
}


