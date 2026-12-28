
/* ==== FUN_005c85d0 @ 005c85d0 ==== 
 * signature: undefined FUN_005c85d0(void)
 * body: 005c85d0-005c862c
 */

undefined4 * __thiscall FUN_005c85d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_005ccdc0();
  param_1[0x2e] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 1;
  *(undefined1 *)((int)param_1 + 0x106) = 2;
  *(undefined1 *)((int)param_1 + 0x107) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 2;
  *(undefined1 *)(param_1 + 0x42) = 1;
  *param_1 = &PTR_FUN_00614304;
  FUN_005c87f0(param_2);
  FUN_005cce70();
  return param_1;
}


