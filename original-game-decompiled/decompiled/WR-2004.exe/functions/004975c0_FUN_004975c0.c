
/* ==== FUN_004975c0 @ 004975c0 ==== 
 * signature: undefined FUN_004975c0(void)
 * body: 004975c0-00497637
 */

float10 __thiscall FUN_004975c0(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar4 = (float10)param_2;
  fVar3 = (float10)param_3;
  if ((*(char *)(param_1 + 0x30) != '\0') && (fVar3 < fVar4)) {
    fVar1 = *(float *)(*(int *)(param_1 + 0xc) + 0x10);
    fVar2 = *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x34) = fVar1;
    if (*(char *)(param_1 + 0x3c) != '\0') {
      fVar2 = *(float *)(param_1 + 0x38) - (fVar1 - fVar2);
      *(bool *)(param_1 + 0x3c) = fVar3 < fVar4;
      *(float *)(param_1 + 0x38) = fVar2;
      if (fVar2 < 0.0) {
        *(float *)(param_1 + 0x38) = fVar2 + *(float *)(param_1 + 0x2c);
        *(float *)(param_1 + 0x34) = fVar1;
        return fVar4;
      }
      return (float10)0.0;
    }
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
  }
  *(bool *)(param_1 + 0x3c) = fVar3 < fVar4;
  return fVar4;
}


