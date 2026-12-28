
/* ==== FUN_00458e10 @ 00458e10 ==== 
 * signature: undefined FUN_00458e10(void)
 * body: 00458e10-0045906f
 */

void __thiscall FUN_00458e10(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined1 *puVar10;
  float *pfVar11;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  pfVar9 = param_1 + 2;
  puVar10 = local_70;
  pfVar11 = pfVar9;
  FUN_00593150(local_80,param_2 + 2,puVar10,pfVar9);
  uVar8 = FUN_005930c0(puVar10,pfVar11);
  FUN_00593180(local_50,uVar8);
  pfVar11 = param_3 + 2;
  puVar10 = local_80;
  FUN_00593150(local_70,pfVar9,puVar10,pfVar11);
  uVar8 = FUN_005930c0(puVar10,pfVar11);
  FUN_00593180(local_60,uVar8);
  fVar5 = 1.0 / (*param_3 - *param_2);
  fVar6 = 1.0 - param_1[6];
  fVar1 = param_1[7];
  fVar2 = param_1[7];
  fVar3 = param_1[8];
  fVar4 = param_1[8];
  fVar7 = (*param_1 - *param_2) * fVar5;
  uVar8 = FUN_005b4830(local_80,fVar7 * (fVar4 + 1.0) * (fVar2 + 1.0) * fVar6,local_50);
  puVar10 = local_20;
  FUN_005b4830(local_70,fVar7 * (1.0 - fVar3) * (1.0 - fVar1) * fVar6,local_60,puVar10,uVar8);
  FUN_00593030(puVar10,uVar8);
  uVar8 = FUN_00593060(local_80,local_60);
  uVar8 = FUN_005b4830(local_70,0x3f000000,uVar8);
  uVar8 = FUN_005b4860(local_30,uVar8);
  pfVar9 = (float *)FUN_005930c0(local_40,uVar8);
  param_1[9] = *pfVar9;
  param_1[10] = pfVar9[1];
  param_1[0xb] = pfVar9[2];
  param_1[0xc] = pfVar9[3];
  fVar5 = (*param_3 - *param_1) * fVar5;
  uVar8 = FUN_005b4830(local_40,fVar5 * (fVar4 + 1.0) * (1.0 - fVar1) * fVar6,local_50);
  puVar10 = local_10;
  FUN_005b4830(local_30,fVar5 * (1.0 - fVar3) * (fVar2 + 1.0) * fVar6,local_60,puVar10,uVar8);
  FUN_00593030(puVar10,uVar8);
  uVar8 = FUN_00593060(local_40,local_10);
  uVar8 = FUN_005b4830(local_30,0x3f000000,uVar8);
  uVar8 = FUN_005b4860(local_80,uVar8);
  pfVar9 = (float *)FUN_005930c0(local_70,uVar8);
  param_1[0xd] = *pfVar9;
  param_1[0xe] = pfVar9[1];
  param_1[0xf] = pfVar9[2];
  param_1[0x10] = pfVar9[3];
  return;
}


