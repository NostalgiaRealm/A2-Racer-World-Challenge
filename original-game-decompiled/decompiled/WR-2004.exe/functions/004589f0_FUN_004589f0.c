
/* ==== FUN_004589f0 @ 004589f0 ==== 
 * signature: undefined FUN_004589f0(void)
 * body: 004589f0-00458a27
 */

void __thiscall FUN_004589f0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x10) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


