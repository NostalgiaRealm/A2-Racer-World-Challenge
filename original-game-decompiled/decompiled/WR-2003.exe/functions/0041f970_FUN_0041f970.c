
/* ==== FUN_0041f970 @ 0041f970 ==== 
 * signature: undefined FUN_0041f970(void)
 * body: 0041f970-0041fa79
 */

void __thiscall FUN_0041f970(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined1 *puVar11;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  puVar11 = &stack0xffffffc0;
  fVar4 = param_1[2];
  fVar7 = *(float *)(param_2 + 0x30) - param_1[0xc];
  fVar5 = param_1[6];
  fVar8 = *(float *)(param_2 + 0x34) - param_1[0xd];
  fVar6 = param_1[10];
  fVar9 = *(float *)(param_2 + 0x38) - param_1[0xe];
  fVar1 = param_1[1];
  fVar2 = param_1[5];
  fVar3 = param_1[9];
  *(float *)(param_3 + 0x30) = param_1[4] * fVar8 + *param_1 * fVar7 + param_1[8] * fVar9;
  *(float *)(param_3 + 0x34) = fVar2 * fVar8 + fVar3 * fVar9 + fVar1 * fVar7;
  *(float *)(param_3 + 0x38) = fVar5 * fVar8 + fVar4 * fVar7 + fVar6 * fVar9;
  local_30 = *param_1;
  local_2c = param_1[4];
  local_28 = param_1[8];
  local_20 = param_1[1];
  local_1c = param_1[5];
  local_18 = param_1[9];
  local_10 = param_1[2];
  local_c = param_1[6];
  local_8 = param_1[10];
  iVar10 = 3;
  do {
    puVar11 = puVar11 + 0x10;
    FUN_00420350(puVar11,puVar11);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  FUN_00420280(&local_30);
  FUN_00420280(&local_20);
  FUN_00420280(&local_10);
  return;
}


