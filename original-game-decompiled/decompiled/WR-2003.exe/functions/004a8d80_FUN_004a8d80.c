
/* ==== FUN_004a8d80 @ 004a8d80 ==== 
 * signature: undefined FUN_004a8d80(void)
 * body: 004a8d80-004a8e66
 */

/* WARNING: Removing unreachable block (ram,0x004a8e11) */
/* WARNING: Removing unreachable block (ram,0x004a8e20) */

undefined1 FUN_004a8d80(undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;
  undefined1 uVar2;
  
  if (DAT_0066577d == '\0') {
    DAT_0066577f = param_2;
    DAT_00642031 = 1;
    DAT_0066577e = 0;
    FUN_004877c0(param_1);
    uVar2 = DAT_0066577e;
    FUN_0047bb80(0,0);
    if (param_1 != (undefined4 *)0x0) {
      piVar1 = param_1 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*param_1)(1);
      }
    }
    return uVar2;
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return 0;
}


