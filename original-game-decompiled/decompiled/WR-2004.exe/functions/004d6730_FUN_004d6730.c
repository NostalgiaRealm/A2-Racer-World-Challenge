
/* ==== FUN_004d6730 @ 004d6730 ==== 
 * signature: undefined FUN_004d6730(void)
 * body: 004d6730-004d6909
 */

void __thiscall FUN_004d6730(int param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  
  pfVar3 = param_2;
  if ((((*(char *)(param_1 + 0x5d) == '\0') || (*(char *)(param_1 + 0xc) != '\0')) ||
      (param_3 = *(float *)(param_1 + 0x6c) - param_3, param_3 < 0.01)) ||
     (((pfVar1 = (float *)(param_1 + 0x20), *param_2 == *pfVar1 &&
       (param_2[1] == *(float *)(param_1 + 0x24))) && (param_2[2] == *(float *)(param_1 + 0x28)))))
  {
    fVar2 = *param_2 * 0.299 + param_2[1] * 0.587 + param_2[2] * 0.114;
    if (*(char *)(param_1 + 0x84) != '\0') {
      fVar2 = fVar2 * fVar2;
    }
    param_2 = (float *)(((*(float *)(param_1 + 100) - *(float *)(param_1 + 0x60)) * fVar2 +
                        *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x68));
    if ((float)param_2 <= 1.0) {
      if ((float)param_2 < 0.0) {
        param_2 = (float *)0x0;
      }
    }
    else {
      param_2 = (float *)0x3f800000;
    }
    FUN_004d6420(pfVar3,param_2);
    *(float *)(param_1 + 0x20) = *pfVar3;
    *(float *)(param_1 + 0x24) = pfVar3[1];
    *(float *)(param_1 + 0x28) = pfVar3[2];
    *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
    *(undefined1 *)(param_1 + 0x58) = 1;
    *(undefined1 *)(param_1 + 0xc) = 0;
    return;
  }
  *(float *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x58) = 1;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x100);
  *pfVar1 = *param_2;
  *(float *)(param_1 + 0x24) = param_2[1];
  *(float *)(param_1 + 0x28) = param_2[2];
  fVar2 = *pfVar1 * 0.299 + *(float *)(param_1 + 0x24) * 0.587 + *(float *)(param_1 + 0x28) * 0.114;
  if (*(char *)(param_1 + 0x84) != '\0') {
    fVar2 = fVar2 * fVar2;
  }
  fVar2 = ((*(float *)(param_1 + 100) - *(float *)(param_1 + 0x60)) * fVar2 +
          *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x68);
  if (fVar2 <= 1.0) {
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    *(float *)(param_1 + 0x44) = fVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  return;
}


