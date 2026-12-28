
/* ==== FUN_004c2010 @ 004c2010 ==== 
 * signature: undefined FUN_004c2010(void)
 * body: 004c2010-004c20c2
 */

/* WARNING: Removing unreachable block (ram,0x004c2071) */
/* WARNING: Removing unreachable block (ram,0x004c2080) */

void FUN_004c2010(undefined4 *param_1)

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


