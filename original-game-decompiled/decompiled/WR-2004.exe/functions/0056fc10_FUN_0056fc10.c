
/* ==== FUN_0056fc10 @ 0056fc10 ==== 
 * signature: undefined FUN_0056fc10(void)
 * body: 0056fc10-0056fe6e
 */

undefined4 __thiscall FUN_0056fc10(int param_1,int param_2)

{
  float fVar1;
  
  if (DAT_006436f0 != 0) {
    fVar1 = (*(float *)(param_1 + 0x50c) * *(float *)(param_2 + 0x1c) +
            *(float *)(param_1 + 0x510) * *(float *)(param_2 + 0x20) +
            *(float *)(param_1 + 0x514) * *(float *)(param_2 + 0x24)) - *(float *)(param_1 + 0x518);
    if ((fVar1 < -*(float *)(param_2 + 0x28) != (fVar1 == -*(float *)(param_2 + 0x28))) ||
       (fVar1 < *(float *)(param_2 + 0x28))) {
      if ((2 < DAT_006436f0) &&
         ((fVar1 = (*(float *)(param_1 + 0x51c) * *(float *)(param_2 + 0x1c) +
                   *(float *)(param_1 + 0x520) * *(float *)(param_2 + 0x20) +
                   *(float *)(param_1 + 0x524) * *(float *)(param_2 + 0x24)) -
                   *(float *)(param_1 + 0x528), fVar1 < 0.0 || (fVar1 <= 0.0)))) {
        if ((4 < DAT_006436f0) &&
           ((fVar1 = (*(float *)(param_1 + 0x52c) * *(float *)(param_2 + 0x1c) +
                     *(float *)(param_1 + 0x530) * *(float *)(param_2 + 0x20) +
                     *(float *)(param_1 + 0x534) * *(float *)(param_2 + 0x24)) -
                     *(float *)(param_1 + 0x538),
            fVar1 < -*(float *)(param_2 + 0x28) != (fVar1 == -*(float *)(param_2 + 0x28)) ||
            (fVar1 < *(float *)(param_2 + 0x28))))) {
          return 7;
        }
        return 6;
      }
      if (4 < DAT_006436f0) {
        fVar1 = (*(float *)(param_2 + 0x1c) * *(float *)(param_1 + 0x52c) +
                *(float *)(param_1 + 0x530) * *(float *)(param_2 + 0x20) +
                *(float *)(param_1 + 0x534) * *(float *)(param_2 + 0x24)) -
                *(float *)(param_1 + 0x538);
        if (fVar1 < 0.0) {
          return 5;
        }
        if (fVar1 <= 0.0) {
          return 5;
        }
      }
      return 4;
    }
    if ((2 < DAT_006436f0) &&
       ((fVar1 = (*(float *)(param_1 + 0x51c) * *(float *)(param_2 + 0x1c) +
                 *(float *)(param_1 + 0x524) * *(float *)(param_2 + 0x24) +
                 *(float *)(param_1 + 0x520) * *(float *)(param_2 + 0x20)) -
                 *(float *)(param_1 + 0x528), fVar1 < 0.0 || (fVar1 <= 0.0)))) {
      if ((4 < DAT_006436f0) &&
         ((fVar1 = (*(float *)(param_2 + 0x1c) * *(float *)(param_1 + 0x52c) +
                   *(float *)(param_1 + 0x534) * *(float *)(param_2 + 0x24) +
                   *(float *)(param_1 + 0x530) * *(float *)(param_2 + 0x20)) -
                   *(float *)(param_1 + 0x538), fVar1 < 0.0 || (fVar1 <= 0.0)))) {
        return 3;
      }
      return 2;
    }
    if (4 < DAT_006436f0) {
      fVar1 = (*(float *)(param_2 + 0x1c) * *(float *)(param_1 + 0x52c) +
              *(float *)(param_1 + 0x530) * *(float *)(param_2 + 0x20) +
              *(float *)(param_1 + 0x534) * *(float *)(param_2 + 0x24)) -
              *(float *)(param_1 + 0x538);
      if (fVar1 < 0.0) {
        return 1;
      }
      if (fVar1 <= 0.0) {
        return 1;
      }
    }
  }
  return 0;
}


