
/* ==== FUN_004c20d0 @ 004c20d0 ==== 
 * signature: undefined FUN_004c20d0(void)
 * body: 004c20d0-004c2152
 */

void __thiscall FUN_004c20d0(int param_1,int *param_2,undefined1 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cStack_2;
  
  if (param_2 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 4))();
    if (puVar2 != (undefined4 *)0x0) {
      while (puVar2 != &DAT_00666f00) {
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
      }
      param_2[1] = param_2[1] + 1;
      FUN_0049e520(param_2,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),0);
      if (cStack_2 != '\0') {
        param_2[1] = param_2[1] + 1;
        FUN_004c18a0(param_2);
        *param_3 = 0;
      }
      FUN_0049e820();
      piVar1 = param_2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*param_2)(1);
      }
    }
  }
  return;
}


