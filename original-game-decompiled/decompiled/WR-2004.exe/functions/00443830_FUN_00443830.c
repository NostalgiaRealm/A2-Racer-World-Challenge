
/* ==== FUN_00443830 @ 00443830 ==== 
 * signature: undefined FUN_00443830(void)
 * body: 00443830-00443a12
 */

void __thiscall FUN_00443830(undefined4 *param_1,int param_2,int param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  
  if (param_2 != 0) {
    fVar4 = *(float *)(param_2 + 0x40);
    pfVar1 = (float *)(param_2 + 0xc0);
    FUN_00428df0(pfVar1,*param_1,fVar4 * *param_4);
    fVar4 = fVar4 * param_4[1];
    pfVar5 = (float *)param_1[1];
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    *pfVar1 = fVar4 * *pfVar5 + *pfVar1;
    *(float *)(param_2 + 0xc4) = fVar4 * fVar2 + *(float *)(param_2 + 0xc4);
    *(float *)(param_2 + 200) = fVar4 * fVar3 + *(float *)(param_2 + 200);
    fVar2 = *param_4;
    fVar3 = (float)param_1[0x1e];
    fVar4 = (float)param_1[0x1f];
    *(float *)(param_2 + 0xb0) = fVar2 * (float)param_1[0x1d] + *(float *)(param_2 + 0xb0);
    *(float *)(param_2 + 0xb4) = fVar2 * fVar3 + *(float *)(param_2 + 0xb4);
    *(float *)(param_2 + 0xb8) = fVar2 * fVar4 + *(float *)(param_2 + 0xb8);
    fVar2 = param_4[1];
    fVar3 = (float)param_1[0x22];
    fVar4 = (float)param_1[0x23];
    *(float *)(param_2 + 0xb0) = fVar2 * (float)param_1[0x21] + *(float *)(param_2 + 0xb0);
    *(float *)(param_2 + 0xb4) = fVar2 * fVar3 + *(float *)(param_2 + 0xb4);
    *(float *)(param_2 + 0xb8) = fVar2 * fVar4 + *(float *)(param_2 + 0xb8);
  }
  if (param_3 != 0) {
    pfVar1 = (float *)*param_1;
    fVar4 = -(*(float *)(param_3 + 0x40) * *param_4);
    fVar2 = pfVar1[1];
    fVar3 = pfVar1[2];
    *(float *)(param_3 + 0xc0) = fVar4 * *pfVar1 + *(float *)(param_3 + 0xc0);
    *(float *)(param_3 + 0xc4) = fVar4 * fVar2 + *(float *)(param_3 + 0xc4);
    *(float *)(param_3 + 200) = fVar4 * fVar3 + *(float *)(param_3 + 200);
    pfVar1 = (float *)param_1[1];
    fVar4 = -(*(float *)(param_3 + 0x40) * param_4[1]);
    fVar2 = pfVar1[1];
    fVar3 = pfVar1[2];
    *(float *)(param_3 + 0xc0) = fVar4 * *pfVar1 + *(float *)(param_3 + 0xc0);
    *(float *)(param_3 + 0xc4) = fVar4 * fVar2 + *(float *)(param_3 + 0xc4);
    *(float *)(param_3 + 200) = fVar4 * fVar3 + *(float *)(param_3 + 200);
    fVar4 = -*param_4;
    fVar2 = (float)param_1[0x2a];
    fVar3 = (float)param_1[0x2b];
    *(float *)(param_3 + 0xb0) = fVar4 * (float)param_1[0x29] + *(float *)(param_3 + 0xb0);
    *(float *)(param_3 + 0xb4) = fVar4 * fVar2 + *(float *)(param_3 + 0xb4);
    *(float *)(param_3 + 0xb8) = fVar4 * fVar3 + *(float *)(param_3 + 0xb8);
    fVar4 = -param_4[1];
    fVar2 = (float)param_1[0x2e];
    fVar3 = (float)param_1[0x2f];
    *(float *)(param_3 + 0xb0) = fVar4 * (float)param_1[0x2d] + *(float *)(param_3 + 0xb0);
    *(float *)(param_3 + 0xb4) = fVar4 * fVar2 + *(float *)(param_3 + 0xb4);
    *(float *)(param_3 + 0xb8) = fVar4 * fVar3 + *(float *)(param_3 + 0xb8);
  }
  return;
}


