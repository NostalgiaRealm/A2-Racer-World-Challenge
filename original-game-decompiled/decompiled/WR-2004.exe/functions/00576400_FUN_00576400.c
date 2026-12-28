
/* ==== FUN_00576400 @ 00576400 ==== 
 * signature: undefined FUN_00576400(void)
 * body: 00576400-0057641f
 */

void FUN_00576400(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658a8c;
  if (DAT_00658a8c != (undefined4 *)0x0) {
    piVar1 = DAT_00658a8c + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658a8c = (undefined4 *)0x0;
  return;
}


