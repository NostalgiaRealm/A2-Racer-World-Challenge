
/* ==== FUN_004278c0 @ 004278c0 ==== 
 * signature: undefined FUN_004278c0(void)
 * body: 004278c0-004278dc
 */

void __thiscall FUN_004278c0(int param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0xc) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = param_3;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}


