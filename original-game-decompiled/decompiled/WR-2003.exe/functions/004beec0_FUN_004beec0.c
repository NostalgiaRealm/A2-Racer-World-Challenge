
/* ==== FUN_004beec0 @ 004beec0 ==== 
 * signature: undefined FUN_004beec0(void)
 * body: 004beec0-004bef72
 */

/* WARNING: Removing unreachable block (ram,0x004bef21) */
/* WARNING: Removing unreachable block (ram,0x004bef30) */

void FUN_004beec0(undefined4 *param_1)

{
  int *piVar1;
  
  FUN_004877c0(param_1);
  FUN_0047bb80(0,0);
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return;
}


