
/* ==== FUN_005203ab @ 005203ab ==== 
 * signature: undefined FUN_005203ab(void)
 * body: 005203ab-0052041b
 */

void __thiscall FUN_005203ab(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  *(undefined4 *)(param_1 + 0x98) = param_3;
  if (*(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x94)) {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x94);
  }
  if (*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x90)) {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x98);
  }
  return;
}


