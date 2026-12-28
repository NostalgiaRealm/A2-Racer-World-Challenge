
/* ==== FUN_0057b360 @ 0057b360 ==== 
 * signature: undefined FUN_0057b360(void)
 * body: 0057b360-0057b388
 */

void FUN_0057b360(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  puVar2 = DAT_00658a28;
  if (DAT_00658a28 != (undefined4 *)0x0) {
    piVar1 = DAT_00658a28 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658a28 = (undefined4 *)param_1;
  return;
}


