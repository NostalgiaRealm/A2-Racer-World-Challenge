
/* ==== FUN_004890e0 @ 004890e0 ==== 
 * signature: undefined FUN_004890e0(void)
 * body: 004890e0-004892c6
 */

void __thiscall FUN_004890e0(int param_1,float *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  float local_64;
  float local_60;
  uint local_5c;
  float local_34;
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  *(float *)(param_1 + 0x2c) = *param_2;
  *(float *)(param_1 + 0x30) = param_2[1];
  *(float *)(param_1 + 0x34) = param_2[2];
  *(float *)(param_1 + 0x38) = param_2[3];
  fVar4 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2c);
  if (0.0 <= *(float *)(param_1 + 0x34)) {
    local_60 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x38);
  }
  else {
    local_60 = ((float)*(int *)(param_1 + 0x40) / (float)*(int *)(param_1 + 0x3c)) * fVar4;
    *(float *)(param_1 + 0x34) = local_60 + *(float *)(param_1 + 0x38);
  }
  param_2 = *(float **)(param_1 + 0x38);
  local_5c = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      uVar6 = *(uint *)(param_1 + 0x14);
      uVar8 = 0;
      local_64 = *(float *)(param_1 + 0x2c);
      if (uVar6 != 0) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x10) + (uVar6 * local_5c + uVar8) * 4);
          puVar3 = *(undefined4 **)(*(int *)(iVar2 + 8) + 0x10);
          local_34 = ((float)**(uint **)(*(int *)(iVar2 + 4) + 0x34) /
                     (float)*(int *)(param_1 + 0x40)) * local_60;
          fVar5 = ((float)**(uint **)(*(int *)(iVar2 + 4) + 0x30) / (float)*(int *)(param_1 + 0x3c))
                  * fVar4 + local_64;
          puVar7 = (undefined4 *)FUN_00489020(local_30,local_64,param_2,0);
          *puVar3 = *puVar7;
          puVar3[1] = puVar7[1];
          puVar3[2] = puVar7[2];
          puVar7 = (undefined4 *)FUN_00489020(local_24,fVar5,param_2,0);
          puVar3[3] = *puVar7;
          puVar3[4] = puVar7[1];
          puVar3[5] = puVar7[2];
          puVar7 = (undefined4 *)FUN_00489020(local_18,fVar5,local_34 + (float)param_2,0);
          puVar3[6] = *puVar7;
          puVar3[7] = puVar7[1];
          puVar3[8] = puVar7[2];
          puVar7 = (undefined4 *)FUN_00489020(local_c,local_64,local_34 + (float)param_2,0);
          puVar3[9] = *puVar7;
          puVar3[10] = puVar7[1];
          puVar3[0xb] = puVar7[2];
          pbVar1 = (byte *)(*(int *)(iVar2 + 8) + 0x1c);
          *pbVar1 = *pbVar1 | 1;
          uVar6 = *(uint *)(param_1 + 0x14);
          uVar8 = uVar8 + 1;
          local_64 = fVar5;
        } while (uVar8 < uVar6);
      }
      param_2 = (float *)(local_34 + (float)param_2);
      local_5c = local_5c + 1;
    } while (local_5c < *(uint *)(param_1 + 0x18));
  }
  return;
}


