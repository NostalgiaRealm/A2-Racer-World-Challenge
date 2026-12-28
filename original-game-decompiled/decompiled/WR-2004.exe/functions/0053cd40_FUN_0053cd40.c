
/* ==== FUN_0053cd40 @ 0053cd40 ==== 
 * signature: undefined FUN_0053cd40(void)
 * body: 0053cd40-0053cde5
 */

void __thiscall FUN_0053cd40(int param_1,undefined4 param_2)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_004c0350(param_2);
  FUN_0048e4a0(&local_c);
  FUN_0048e510(&local_18);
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


