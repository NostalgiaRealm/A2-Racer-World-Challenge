
/* ==== FUN_004e3960 @ 004e3960 ==== 
 * signature: undefined FUN_004e3960(void)
 * body: 004e3960-004e3b09
 */

void __fastcall FUN_004e3960(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00479a20(*(undefined4 *)(param_1 + 0x270),(uint)*(ushort *)(param_1 + 0x276) << 2);
  pfVar1 = (float *)(param_1 + 0xac);
  *(undefined2 *)(param_1 + 0x274) = 0;
  *(undefined2 *)(param_1 + 0x276) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  fVar5 = (float10)FUN_00408710();
  if (fVar5 <= (float10)1e-06) {
    *pfVar1 = 0.0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  else {
    fVar5 = (float10)1.0 / fVar5;
    *pfVar1 = (float)(fVar5 * (float10)*pfVar1);
    *(float *)(param_1 + 0xb0) = (float)(fVar5 * (float10)*(float *)(param_1 + 0xb0));
    *(float *)(param_1 + 0xb4) = (float)(fVar5 * (float10)*(float *)(param_1 + 0xb4));
  }
  if (0.0 <= *(float *)(param_1 + 0xb0)) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = -1.0;
  }
  fVar3 = 0.0;
  if (((ABS(*pfVar1) <= 0.1) && (fVar3 = 0.0, ABS(*(float *)(param_1 + 0xb0) - fVar2) <= 0.1)) &&
     (fVar3 = 0.0, ABS(*(float *)(param_1 + 0xb4)) <= 0.1)) {
    if (0.0 <= *(float *)(param_1 + 0xb4)) {
      fVar2 = 0.0;
      fVar3 = 1.0;
    }
    else {
      fVar2 = 0.0;
      fVar3 = -1.0;
    }
  }
  FUN_004fa7b0(fVar2 * *(float *)(param_1 + 0xb4) - fVar3 * *(float *)(param_1 + 0xb0),
               fVar3 * *pfVar1 - *(float *)(param_1 + 0xb4) * 0.0,
               *(float *)(param_1 + 0xb0) * 0.0 - fVar2 * *pfVar1);
  *(undefined4 *)(param_1 + 0x8c) = local_c;
  *(undefined4 *)(param_1 + 0x90) = local_8;
  *(undefined4 *)(param_1 + 0x94) = local_4;
  puVar4 = (undefined4 *)FUN_0040cf60(&local_c,pfVar1);
  *(undefined4 *)(param_1 + 0x98) = *puVar4;
  *(undefined4 *)(param_1 + 0x9c) = puVar4[1];
  *(undefined4 *)(param_1 + 0xa0) = puVar4[2];
  *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x108) * 6;
  if (*(int *)(param_1 + 0x1c8) != 0) {
    FUN_0049b750(*(int *)(param_1 + 0x1c8));
  }
  return;
}


