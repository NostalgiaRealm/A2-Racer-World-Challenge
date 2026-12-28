
/* ==== FUN_004e4b90 @ 004e4b90 ==== 
 * signature: undefined FUN_004e4b90(void)
 * body: 004e4b90-004e4bb4
 */

void __thiscall FUN_004e4b90(int param_1,float param_2)

{
  if (param_2 < 0.0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  *(float *)(param_1 + 4) = param_2;
  return;
}


