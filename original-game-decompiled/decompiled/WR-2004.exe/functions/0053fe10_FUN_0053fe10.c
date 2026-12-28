
/* ==== FUN_0053fe10 @ 0053fe10 ==== 
 * signature: undefined FUN_0053fe10(void)
 * body: 0053fe10-00540052
 */

void __thiscall FUN_0053fe10(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float local_30;
  float fStack_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_00543a10(param_2);
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x17c);
  if (iVar3 != 0) {
    if (*(float *)(param_1 + 0x1c) <= ABS(*(float *)(*(int *)(*(int *)(iVar3 + 0xa0) + 8) + 0x208)))
    {
      fVar1 = param_2[1] + *(float *)(param_1 + 0x30);
      *(float *)(param_1 + 0x30) = fVar1;
      if (*(float *)(param_1 + 0x18) < fVar1) {
        FUN_00548dc0();
        FUN_00548990();
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      piVar4 = *(int **)(param_1 + 0xc);
      iVar3 = *(int *)(*(int *)(piVar4[0x5f] + 0xa0) + 8);
      local_18 = *(float *)(iVar3 + 0x1c0);
      local_14 = *(float *)(iVar3 + 0x1c4);
      local_10 = *(float *)(iVar3 + 0x1c8);
      iVar3 = *(int *)(*(int *)(piVar4[0x5f] + 0xa0) + 8);
    }
    else {
      local_30 = 0.0;
      local_28 = 0.0;
      fVar5 = (float10)FUN_0055489a();
      fVar5 = fVar5 / (float10)*(float *)(param_1 + 0x20);
      if ((float10)0.5 <= fVar5) {
        fVar5 = (float10)*(float *)(param_1 + 0x24) -
                ((float10)*(float *)(param_1 + 0x24) + (float10)*(float *)(param_1 + 0x24)) *
                ((fVar5 - (float10)0.5) + (fVar5 - (float10)0.5));
      }
      else {
        fVar5 = (fVar5 + fVar5) *
                ((float10)*(float *)(param_1 + 0x24) + (float10)*(float *)(param_1 + 0x24)) -
                (float10)*(float *)(param_1 + 0x24);
      }
      fStack_2c = (float)fVar5;
      fVar1 = param_2[1] + *(float *)(param_1 + 0x34);
      *(float *)(param_1 + 0x34) = fVar1;
      if (*(float *)(param_1 + 0x28) < fVar1) {
        FUN_00548dc0();
        FUN_00548990();
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      pfVar2 = (float *)FUN_005ad5b0(&fStack_c,&local_30);
      local_30 = *pfVar2;
      fStack_2c = pfVar2[1];
      local_28 = pfVar2[2];
      piVar4 = *(int **)(param_1 + 0xc);
      iVar3 = *(int *)(*(int *)(piVar4[0x5f] + 0xa0) + 8);
      local_18 = local_30 + *(float *)(iVar3 + 0x1c0);
      local_14 = fStack_2c + *(float *)(iVar3 + 0x1c4);
      local_10 = local_28 + *(float *)(iVar3 + 0x1c8);
      iVar3 = *(int *)(*(int *)(piVar4[0x5f] + 0xa0) + 8);
      fStack_c = local_18;
      fStack_8 = local_14;
      fStack_4 = local_10;
    }
    local_24 = *(undefined4 *)(iVar3 + 0x1d0);
    fVar5 = (float10)fsin((float10)*param_2 + (float10)*param_2);
    local_20 = *(undefined4 *)(iVar3 + 0x1dc);
    local_1c = *(undefined4 *)(iVar3 + 0x1e8);
    iVar3 = *(int *)(*(int *)(piVar4[0x5f] + 0xa0) + 8);
    (**(code **)(*piVar4 + 0x6c))
              (param_2,&local_18,&local_24,*(undefined4 *)(iVar3 + 0x208),
               (float)(ABS(fVar5) * (float10)*(float *)(param_1 + 0x14) +
                      (float10)*(float *)(iVar3 + 0x208)),0,1,0x3f800000,0x3f800000);
    FUN_004d1ab0(1);
  }
  return;
}


