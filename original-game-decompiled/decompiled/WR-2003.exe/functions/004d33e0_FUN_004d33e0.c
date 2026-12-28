
/* ==== FUN_004d33e0 @ 004d33e0 ==== 
 * signature: undefined FUN_004d33e0(void)
 * body: 004d33e0-004d3591
 */

void __thiscall
FUN_004d33e0(int *param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5,
            undefined4 param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined1 local_c4 [4];
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_9c [4];
  float local_8c;
  float local_88;
  float local_70;
  undefined1 local_6c [36];
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  FUN_005b4ea0(local_9c,param_5 + 3);
  if (param_1[0x13] != 0x3f800000) {
    fVar9 = (float10)fpatan((float10)local_88,(float10)local_8c);
    FUN_005b4d90((float)-fVar9);
    puVar5 = (undefined4 *)FUN_005b4ea0(local_24,local_48);
    fVar1 = param_5[0xc];
    puVar8 = local_9c;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    fVar1 = fVar1 * *(float *)(param_7 + 4) * (float)param_1[0x13] + (float)param_1[0x14];
    param_1[0x14] = (int)fVar1;
    FUN_005b4d90(-fVar1);
    puVar5 = (undefined4 *)FUN_005b4ea0(local_24,local_6c);
    puVar8 = local_9c;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  puVar5 = local_9c;
  puVar8 = (undefined4 *)(*param_1 + 0x2c);
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  local_70 = (float)param_1[0x10];
  local_c0 = param_5[1] - param_2[1];
  local_bc = param_5[2] - param_2[2];
  local_b4 = (*param_5 - *param_2) - *param_3;
  local_b0 = local_c0 - param_3[1];
  local_ac = local_bc - param_3[2];
  pfVar6 = (float *)FUN_005b5030(local_c4,&local_b4);
  fVar1 = pfVar6[1];
  local_70 = local_70 + pfVar6[2];
  fVar2 = (float)param_1[0x11] + param_3[2];
  if ((local_70 <= fVar2) && (fVar2 = local_70, local_70 < (float)param_1[0x12])) {
    fVar2 = (float)param_1[0x12];
  }
  iVar7 = *param_1;
  fVar3 = (float)param_1[0x16];
  fVar4 = (float)param_1[0x17];
  *(float *)(iVar7 + 0x50) = *pfVar6 + (float)param_1[0x15];
  *(float *)(iVar7 + 0x54) = fVar1 + fVar3;
  *(float *)(iVar7 + 0x58) = fVar2 + fVar4;
  return;
}


