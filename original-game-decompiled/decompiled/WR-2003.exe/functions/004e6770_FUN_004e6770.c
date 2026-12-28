
/* ==== FUN_004e6770 @ 004e6770 ==== 
 * signature: undefined FUN_004e6770(void)
 * body: 004e6770-004e6922
 */

void __thiscall FUN_004e6770(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  if (*(int *)(param_1 + 0x3ac) < 0x19) {
    fVar2 = *(float *)(param_1 + 0x1d0);
    fVar3 = *(float *)(param_1 + 0x1cc);
    iVar6 = FUN_00559d5a();
    fVar4 = *(float *)(param_1 + 0x22c);
    fVar5 = *(float *)(param_1 + 0x230);
    fVar3 = ((fVar2 - fVar3) * (float)(iVar6 % 10000) * 0.0001 + fVar3) * 0.017453292;
    iVar6 = FUN_00559d5a();
    fVar7 = (float10)fcos((float10)fVar3);
    fVar2 = (float)(fVar7 * (((float10)fVar5 - (float10)fVar4) * (float10)(iVar6 % 10000) *
                             (float10)0.0001 + (float10)fVar4));
    fVar7 = (float10)fptan((float10)fVar3);
    iVar6 = FUN_00559d5a();
    fVar8 = (float10)(iVar6 % 10000) * (float10)0.036 * (float10)0.017453292;
    fVar9 = (float10)fcos(fVar8);
    fVar3 = (float)(fVar9 * (float10)(float)(fVar7 * (float10)fVar2));
    fVar8 = (float10)fsin(fVar8);
    fVar8 = fVar8 * (float10)(float)(fVar7 * (float10)fVar2);
    *param_2 = (float)((float10)fVar2 * (float10)*(float *)(param_1 + 0xac) +
                      (float10)fVar3 * (float10)*(float *)(param_1 + 0x98) +
                      fVar8 * (float10)*(float *)(param_1 + 0x8c));
    param_2[1] = (float)((float10)fVar2 * (float10)*(float *)(param_1 + 0xb0) +
                        (float10)fVar3 * (float10)*(float *)(param_1 + 0x9c) +
                        fVar8 * (float10)*(float *)(param_1 + 0x90));
    param_2[2] = (float)((float10)fVar2 * (float10)*(float *)(param_1 + 0xb4) +
                        (float10)fVar3 * (float10)*(float *)(param_1 + 0xa0) +
                        fVar8 * (float10)*(float *)(param_1 + 0x94));
    pfVar1 = (float *)(param_1 + 0x280 + *(int *)(param_1 + 0x3ac) * 0xc);
    *pfVar1 = *param_2;
    pfVar1[1] = param_2[1];
    pfVar1[2] = param_2[2];
    *(int *)(param_1 + 0x3ac) = *(int *)(param_1 + 0x3ac) + 1;
    return;
  }
  iVar6 = FUN_00559d5a();
  pfVar1 = (float *)(param_1 + 0x280 + (iVar6 % 0x19) * 0xc);
  *param_2 = *pfVar1;
  param_2[1] = pfVar1[1];
  param_2[2] = pfVar1[2];
  return;
}


