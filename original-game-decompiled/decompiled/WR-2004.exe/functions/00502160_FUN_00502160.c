
/* ==== FUN_00502160 @ 00502160 ==== 
 * signature: undefined FUN_00502160(void)
 * body: 00502160-0050222a
 */

void __thiscall FUN_00502160(int param_1,float param_2,float param_3,float param_4)

{
  if (0.0 <= param_2) {
    if (1.0 <= param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.0;
  }
  if (0.0 <= param_3) {
    if (1.0 <= param_3) {
      param_3 = 1.0;
    }
  }
  else {
    param_3 = 0.0;
  }
  *(float *)(param_1 + 0x10) = param_3;
  if (0.001 <= param_4) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    *(float *)(param_1 + 0x14) = (param_3 - param_2) / param_4;
    FUN_005027f0(7,param_2);
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  FUN_005027f0(7,param_3);
  return;
}


