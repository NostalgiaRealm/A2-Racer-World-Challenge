
/* ==== FUN_0044c7e0 @ 0044c7e0 ==== 
 * signature: undefined FUN_0044c7e0(void)
 * body: 0044c7e0-0044c826
 */

void __thiscall FUN_0044c7e0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00666ec8) {
        FUN_005a47a0(param_2);
        (**(code **)(*param_1 + 0x58))();
        return;
      }
    }
  }
  FUN_005a47a0(0);
  return;
}


