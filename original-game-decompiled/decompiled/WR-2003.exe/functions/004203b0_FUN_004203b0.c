
/* ==== FUN_004203b0 @ 004203b0 ==== 
 * signature: undefined FUN_004203b0(void)
 * body: 004203b0-004203cd
 */

void __thiscall FUN_004203b0(int param_1,int param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + param_2 * 4) = *param_3;
  *(undefined4 *)(param_1 + 0x10 + param_2 * 4) = param_3[1];
  *(undefined4 *)(param_1 + 0x20 + param_2 * 4) = param_3[2];
  return;
}


