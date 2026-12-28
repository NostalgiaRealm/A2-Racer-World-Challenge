
/* ==== FUN_0044b000 @ 0044b000 ==== 
 * signature: undefined FUN_0044b000(void)
 * body: 0044b000-0044b046
 */

void __thiscall FUN_0044b000(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_0065885c) {
        FUN_0059d650(param_2);
        (**(code **)(*param_1 + 0x58))();
        return;
      }
    }
  }
  FUN_0059d650(0);
  return;
}


