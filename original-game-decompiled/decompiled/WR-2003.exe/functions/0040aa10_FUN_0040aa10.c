
/* ==== FUN_0040aa10 @ 0040aa10 ==== 
 * signature: undefined FUN_0040aa10(void)
 * body: 0040aa10-0040abed
 */

void __thiscall FUN_0040aa10(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  undefined4 local_24 [9];
  
  FUN_00550f70(param_2,param_3);
  iVar4 = *(int *)(param_1 + 0x10);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 8) != 0)) {
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 8);
    }
    if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar2 + 0x6c);
    }
    pfVar1 = (float *)(param_1 + 0x20);
    local_3c = *(float *)(iVar4 + 0x84);
    local_48 = local_3c - *pfVar1;
    local_38 = *(float *)(iVar4 + 0x88);
    local_34 = *(float *)(iVar4 + 0x8c);
    local_44 = local_38 - *(float *)(param_1 + 0x24);
    local_40 = local_34 - *(float *)(param_1 + 0x28);
    FUN_00550d80(local_24,&local_48);
    puVar6 = local_24;
    puVar7 = (undefined4 *)(*(int *)(param_3 + 8) + 0x2c);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    if (*(char *)(param_1 + 0x2c) == '\0') {
      iVar4 = *(int *)(param_3 + 8);
      pfVar3 = (float *)(iVar4 + 0x50);
      *pfVar3 = *pfVar1;
      *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(param_1 + 0x24);
      fVar5 = *(float *)(param_1 + 0x28);
    }
    else {
      param_2 = SQRT(local_48 * local_48 + local_40 * local_40 + local_44 * local_44) -
                *(float *)(param_1 + 0x30) * 10.0;
      if (param_2 < 0.0) {
        param_2 = 0.0;
      }
      fVar8 = (float10)FUN_00408830();
      if (fVar8 <= (float10)1e-06) {
        local_48 = 0.0;
        local_44 = 0.0;
        local_40 = 0.0;
      }
      else {
        fVar8 = (float10)1.0 / fVar8;
        local_48 = (float)(fVar8 * (float10)local_48);
        local_44 = (float)((float10)local_44 * fVar8);
        local_40 = (float)((float10)local_40 * fVar8);
      }
      local_2c = local_44 * param_2;
      local_28 = local_40 * param_2;
      iVar4 = *(int *)(param_3 + 8);
      pfVar3 = (float *)(iVar4 + 0x50);
      local_3c = local_48 * param_2 + *pfVar1;
      local_38 = local_2c + *(float *)(param_1 + 0x24);
      fVar5 = local_28 + *(float *)(param_1 + 0x28);
      *pfVar3 = local_3c;
      *(float *)(iVar4 + 0x54) = local_38;
      local_34 = fVar5;
    }
    pfVar3[2] = fVar5;
    (**(code **)(**(int **)(param_3 + 8) + 0x60))(0xbf800000,1);
  }
  return;
}


