
/* ==== FUN_004cf500 @ 004cf500 ==== 
 * signature: undefined FUN_004cf500(void)
 * body: 004cf500-004cf6ab
 */

void __thiscall
FUN_004cf500(int *param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5,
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
  float local_c4;
  float local_c0;
  float local_bc;
  float local_ac;
  undefined4 local_a8 [4];
  float local_98;
  float local_94;
  float local_7c;
  undefined1 local_78 [12];
  undefined1 local_6c [36];
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  FUN_005ad420(local_a8,param_5 + 3);
  if (param_1[0x13] != 0x3f800000) {
    fVar9 = (float10)fpatan((float10)local_94,(float10)local_98);
    FUN_005ad240((float)-fVar9);
    puVar5 = (undefined4 *)FUN_005ad420(local_24,local_48);
    fVar1 = param_5[0xc];
    puVar8 = local_a8;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    fVar1 = fVar1 * *(float *)(param_7 + 4) * (float)param_1[0x13] + (float)param_1[0x14];
    param_1[0x14] = (int)fVar1;
    FUN_005ad240(-fVar1);
    puVar5 = (undefined4 *)FUN_005ad420(local_24,local_6c);
    puVar8 = local_a8;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  puVar5 = local_a8;
  puVar8 = (undefined4 *)(*param_1 + 0x2c);
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  local_7c = (float)param_1[0x10];
  local_ac = param_5[2] - param_2[2];
  local_c4 = (*param_5 - *param_2) - *param_3;
  local_c0 = (param_5[1] - param_2[1]) - param_3[1];
  local_bc = local_ac - param_3[2];
  pfVar6 = (float *)FUN_005ad5b0(local_78,&local_c4);
  fVar1 = pfVar6[1];
  local_7c = local_7c + pfVar6[2];
  fVar2 = (float)param_1[0x11] + param_3[2];
  if ((local_7c <= fVar2) && (fVar2 = local_7c, local_7c < (float)param_1[0x12])) {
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


