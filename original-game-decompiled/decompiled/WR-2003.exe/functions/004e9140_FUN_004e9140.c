
/* ==== FUN_004e9140 @ 004e9140 ==== 
 * signature: undefined FUN_004e9140(void)
 * body: 004e9140-004e9164
 */

void __thiscall FUN_004e9140(int param_1,float param_2)

{
  if (param_2 < 0.0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  *(float *)(param_1 + 4) = param_2;
  return;
}


