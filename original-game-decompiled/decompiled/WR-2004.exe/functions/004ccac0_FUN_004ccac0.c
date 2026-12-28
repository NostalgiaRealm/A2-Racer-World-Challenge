
/* ==== FUN_004ccac0 @ 004ccac0 ==== 
 * signature: undefined FUN_004ccac0(void)
 * body: 004ccac0-004ccaf8
 */

void __thiscall FUN_004ccac0(int param_1,float param_2)

{
  *(float *)(param_1 + 4) = param_2;
  if (param_2 < 0.0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (1.0 < *(float *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 4) = 0x3f800000;
  }
  return;
}


