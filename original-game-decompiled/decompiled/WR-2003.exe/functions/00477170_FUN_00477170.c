
/* ==== FUN_00477170 @ 00477170 ==== 
 * signature: undefined FUN_00477170(void)
 * body: 00477170-004771ae;004771b0-004771cb
 */

void __thiscall FUN_00477170(int *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 == '\0') {
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    (**(code **)(*param_1 + 0xc))();
  }
  else if (param_3 != (undefined4 *)param_1[10]) {
    (**(code **)(*param_1 + 0x10))();
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] + 1;
    }
    FUN_004771d0(param_3);
    *(char *)((int)param_1 + 0x11) = param_2;
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_3[1] = 0xffffffff;
      (**(code **)*param_3)(1);
    }
  }
  return;
}


