
/* ==== FUN_004be900 @ 004be900 ==== 
 * signature: undefined FUN_004be900(void)
 * body: 004be900-004be988
 */

void __thiscall FUN_004be900(int param_1,int *param_2,undefined1 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cStack_2;
  
  if ((param_2 != (int *)0x0) &&
     (puVar2 = (undefined4 *)(**(code **)(*param_2 + 4))(), puVar2 != (undefined4 *)0x0)) {
    while (puVar2 != &DAT_00658890) {
      puVar2 = (undefined4 *)puVar2[1];
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    param_2[1] = param_2[1] + 1;
    FUN_0049be90(param_2,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),0);
    if (cStack_2 != '\0') {
      param_2[1] = param_2[1] + 1;
      FUN_004be1f0(param_2);
      *param_3 = 0;
    }
    FUN_0049c1c0();
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


