
/* ==== FUN_00499a00 @ 00499a00 ==== 
 * signature: undefined FUN_00499a00(void)
 * body: 00499a00-00499a7a
 */

float10 __thiscall FUN_00499a00(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float10 fVar4;
  
  fVar4 = (float10)param_2;
  bVar3 = (float10)param_3 < fVar4;
  if ((*(char *)(param_1 + 0x30) != '\0') && ((float10)param_3 < fVar4)) {
    fVar1 = *(float *)(*(int *)(param_1 + 0xc) + 0x10);
    fVar2 = *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x34) = fVar1;
    if (*(char *)(param_1 + 0x3c) == '\0') {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
      *(bool *)(param_1 + 0x3c) = bVar3;
      return fVar4;
    }
    fVar2 = *(float *)(param_1 + 0x38) - (fVar1 - fVar2);
    *(float *)(param_1 + 0x38) = fVar2;
    if (fVar2 < 0.0) {
      *(bool *)(param_1 + 0x3c) = bVar3;
      *(float *)(param_1 + 0x38) = fVar2 + *(float *)(param_1 + 0x2c);
      *(float *)(param_1 + 0x34) = fVar1;
      return fVar4;
    }
    fVar4 = (float10)0.0;
  }
  *(bool *)(param_1 + 0x3c) = bVar3;
  return fVar4;
}


