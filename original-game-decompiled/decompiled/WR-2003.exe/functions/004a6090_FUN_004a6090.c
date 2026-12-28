
/* ==== FUN_004a6090 @ 004a6090 ==== 
 * signature: undefined FUN_004a6090(void)
 * body: 004a6090-004a614a
 */

/* WARNING: Removing unreachable block (ram,0x004a60f5) */
/* WARNING: Removing unreachable block (ram,0x004a6104) */

undefined4 FUN_004a6090(undefined4 *param_1)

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
  return 0;
}


