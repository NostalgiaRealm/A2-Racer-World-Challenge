
/* ==== FUN_0051b726 @ 0051b726 ==== 
 * signature: undefined FUN_0051b726(void)
 * body: 0051b726-0051b796
 */

void __thiscall FUN_0051b726(int param_1,undefined4 param_2,undefined4 param_3)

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


