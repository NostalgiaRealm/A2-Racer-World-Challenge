
/* ==== FUN_00550950 @ 00550950 ==== 
 * signature: undefined FUN_00550950(void)
 * body: 00550950-00550a89
 */

void __thiscall FUN_00550950(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 local_54 [12];
  undefined4 local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = FUN_004e2020();
  if (iVar6 != 0) {
    iVar6 = *(int *)(param_1 + 0x10);
    iVar8 = 0;
    if (iVar6 != 0) {
      iVar8 = *(int *)(iVar6 + 8);
    }
    if ((*(uint *)(iVar8 + 8) >> 3 & 1) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar8 + 0x6c);
    }
    fVar3 = *(float *)(iVar6 + 0x84);
    fVar4 = *(float *)(iVar6 + 0x88);
    fVar5 = *(float *)(iVar6 + 0x8c);
    iVar6 = *(int *)(param_1 + 0x10);
    iVar8 = 0;
    if (iVar6 != 0) {
      iVar8 = *(int *)(iVar6 + 8);
    }
    if ((*(uint *)(iVar8 + 8) >> 3 & 1) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar8 + 0x6c);
    }
    puVar9 = (undefined4 *)(iVar6 + 0x60);
    puVar10 = local_48;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    local_c = local_2c;
    local_24[0] = local_48[1];
    local_24[3] = local_38;
    local_8 = local_28;
    local_24[1] = local_48[2];
    local_14 = local_34;
    local_4 = local_30;
    local_24[2] = local_48[0];
    local_10 = local_48[3];
    puVar9 = local_24;
    puVar10 = (undefined4 *)(*(int *)(param_3 + 8) + 0x2c);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    pfVar7 = (float *)FUN_005b5030(local_54,param_1 + 0x14);
    fVar1 = pfVar7[1];
    fVar2 = pfVar7[2];
    iVar6 = *(int *)(param_3 + 8);
    *(float *)(iVar6 + 0x50) = fVar3 + *pfVar7;
    *(float *)(iVar6 + 0x54) = fVar4 + fVar1;
    *(float *)(iVar6 + 0x58) = fVar5 + fVar2;
    FUN_0056bf90(0,1);
  }
  return;
}


