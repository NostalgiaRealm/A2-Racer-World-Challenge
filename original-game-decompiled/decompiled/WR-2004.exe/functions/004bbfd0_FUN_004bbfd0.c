
/* ==== FUN_004bbfd0 @ 004bbfd0 ==== 
 * signature: undefined FUN_004bbfd0(void)
 * body: 004bbfd0-004bbff4
 */

void FUN_004bbfd0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (*(char *)(param_2 + 0x15) != '\0') {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return;
}


