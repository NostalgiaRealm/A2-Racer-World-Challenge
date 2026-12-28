
/* ==== FUN_005423c0 @ 005423c0 ==== 
 * signature: undefined FUN_005423c0(void)
 * body: 005423c0-00542463
 */

void __thiscall FUN_005423c0(int param_1,undefined4 param_2)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_0054b560(param_2);
  FUN_00490790(&local_c);
  FUN_00490800(&local_18);
  fVar1 = ABS(local_18 * local_c + local_8 * local_14 + local_4 * local_10);
  if (10.0 <= fVar1) {
    if (fVar1 <= 250.0) {
      fVar1 = (fVar1 - 10.0) * 0.00375 + 0.1;
    }
    else {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.1;
  }
  *(float *)(param_1 + 0x160) = fVar1;
  *(undefined1 *)(param_1 + 0x15e) = 1;
  return;
}


