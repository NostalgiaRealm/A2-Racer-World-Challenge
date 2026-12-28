
/* ==== FUN_004f2060 @ 004f2060 ==== 
 * signature: undefined FUN_004f2060(void)
 * body: 004f2060-004f21f7
 */

void __thiscall FUN_004f2060(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0xc);
  iVar6 = FUN_00559d5a();
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar2 = (fVar1 - fVar2) * (float)(iVar6 % 10000) * 0.0001 + fVar2;
  iVar6 = FUN_00559d5a();
  local_3c = *(float *)(param_2 + 0x24);
  local_38 = *(float *)(param_2 + 0x28);
  local_34 = *(float *)(param_2 + 0x2c);
  fVar1 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x1c);
  fVar9 = ((float10)fVar4 - (float10)fVar3) * (float10)(iVar6 % 10000) * (float10)0.0001 +
          (float10)fVar3;
  fVar10 = (float10)fsin((float10)fVar2);
  fVar11 = (float10)fcos((float10)fVar2);
  local_28 = (float)fVar11;
  fVar11 = (float10)fcos(fVar9);
  local_30 = (float)(fVar11 * (float10)(float)fVar10);
  fVar9 = (float10)fsin(fVar9);
  local_2c = (float)(fVar9 * (float10)(float)fVar10);
  iVar6 = FUN_00559d5a();
  fVar5 = (fVar1 - fVar5) * (float)(iVar6 % 10000) * 0.0001 + fVar5;
  if (fVar5 != 0.0) {
    local_24 = fVar5 * local_30;
    local_20 = fVar5 * local_2c;
    local_1c = fVar5 * local_28;
    pfVar7 = (float *)FUN_005b5030(local_18,&local_24);
    local_3c = local_3c + *pfVar7;
    local_38 = local_38 + pfVar7[1];
    local_34 = local_34 + pfVar7[2];
  }
  *param_3 = local_3c;
  param_3[1] = local_38;
  param_3[2] = local_34;
  puVar8 = (undefined4 *)FUN_005b5030(local_c,&local_30);
  *param_4 = *puVar8;
  param_4[1] = puVar8[1];
  param_4[2] = puVar8[2];
  return;
}


