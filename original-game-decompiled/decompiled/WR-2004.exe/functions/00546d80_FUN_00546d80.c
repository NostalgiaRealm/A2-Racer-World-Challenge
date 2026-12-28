
/* ==== FUN_00546d80 @ 00546d80 ==== 
 * signature: undefined FUN_00546d80(void)
 * body: 00546d80-00546ecb
 */

void __thiscall FUN_00546d80(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float unaff_ESI;
  float unaff_retaddr;
  float *pfVar4;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x1f0);
  fVar2 = *(float *)(param_1 + 0x1c8);
  local_10 = *(float *)(param_1 + 500);
  fVar3 = *(float *)(param_1 + 0x1f8);
  if (*(int *)(param_1 + 0x26c) != 0) {
    pfVar4 = &local_c;
    local_4 = 1.0 / *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
    local_c = *(float *)(param_1 + 0x1c0) * local_4;
    local_8 = fVar2 * local_4;
    local_4 = *(float *)(param_1 + 0x1c4) * local_4;
    FUN_004af140(pfVar4);
    local_10 = fVar2 * unaff_retaddr * 0.0;
    local_c = fVar1 * unaff_retaddr * 0.0;
    local_8 = fVar3 * unaff_retaddr * 0.0;
    FUN_004af170(&local_10);
    if (*(float *)(param_1 + 0x28c) != 0.0) {
      FUN_004af0c0(SQRT(unaff_ESI * unaff_ESI + fVar1 * fVar1 + (float)pfVar4 * (float)pfVar4) /
                   *(float *)(param_1 + 0x28c) + 1.0);
    }
  }
  return;
}


