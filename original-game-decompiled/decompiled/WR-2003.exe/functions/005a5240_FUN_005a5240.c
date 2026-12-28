
/* ==== FUN_005a5240 @ 005a5240 ==== 
 * signature: undefined FUN_005a5240(void)
 * body: 005a5240-005a5344
 */

void __thiscall FUN_005a5240(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  float local_24 [9];
  
  local_48 = *param_1;
  local_44 = param_1[1];
  local_40 = param_1[2];
  local_3c = param_1[3];
  local_38 = param_1[4];
  local_34 = param_1[5];
  FUN_00585580(2,local_30);
  FUN_005b4c00(&local_48,&local_3c,local_30);
  pfVar6 = local_24;
  pfVar7 = param_2;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  fVar1 = 1.0 / (float)param_1[0xc];
  param_2[0xc] = fVar1;
  fVar2 = -(float)param_1[9];
  fVar4 = -(float)param_1[10];
  fVar3 = -(float)param_1[0xb];
  param_2[9] = (fVar2 * *param_2 + fVar4 * param_2[1] + fVar3 * param_2[2]) * fVar1;
  param_2[10] = (fVar2 * param_2[3] + fVar4 * param_2[4] + fVar3 * param_2[5]) * fVar1;
  param_2[0xb] = (fVar2 * param_2[6] + fVar4 * param_2[7] + fVar3 * param_2[8]) * fVar1;
  return;
}


