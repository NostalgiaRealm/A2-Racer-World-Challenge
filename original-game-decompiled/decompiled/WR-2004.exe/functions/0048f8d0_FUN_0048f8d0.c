
/* ==== FUN_0048f8d0 @ 0048f8d0 ==== 
 * signature: undefined FUN_0048f8d0(void)
 * body: 0048f8d0-0048fad6
 */

void __fastcall FUN_0048f8d0(int param_1)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  int local_e4;
  int local_d8;
  float local_d4 [4];
  undefined4 local_c4;
  int local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_90 [24];
  float local_78;
  undefined1 local_70 [64];
  undefined1 local_30 [48];
  
  iVar9 = *(int *)(param_1 + 0x6c4);
  if (*(int *)(iVar9 + 0x40) == 0) {
    uVar8 = FUN_00421b30(iVar9);
    *(undefined4 *)(iVar9 + 0x40) = uVar8;
  }
  piVar1 = (int *)(*(int *)(iVar9 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(char *)(iVar9 + 0x78) < '\b') &&
     (**(int **)(iVar9 + 0x40) < *(int *)(*(int *)(iVar9 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  iVar6 = *(int *)(iVar9 + 0x40);
  FUN_00401000(local_70,0x10,3,FUN_005af350);
  FUN_004329e0(local_70);
  local_e4 = param_1 + 0x790;
  local_c4 = 0;
  local_c0[2] = 0;
  local_c0[0] = 1;
  local_c0[1] = 2;
  local_c0[3] = 1;
  puVar10 = (undefined4 *)(param_1 + 0x740);
  iVar9 = param_1 + 0x750;
  pfVar11 = (float *)(param_1 + 0x34);
  local_d8 = 4;
  do {
    fVar4 = pfVar11[0x18] - pfVar11[8];
    local_b0 = fVar4 * pfVar11[-2] + pfVar11[-6];
    local_ac = fVar4 * pfVar11[-1] + pfVar11[-5];
    local_a8 = fVar4 * *pfVar11 + pfVar11[-4];
    FUN_0041f900(&local_b0,local_90);
    FUN_00421eb0(local_90,iVar9);
    fVar4 = pfVar11[0xf];
    local_d4[0] = 0.0;
    local_78 = fVar4;
    local_d4[1] = 0.0;
    local_a0 = pfVar11[0xd];
    local_d4[2] = 0.0;
    local_9c = pfVar11[0xe];
    local_d4[*(int *)(param_1 + 0x6e8)] = -1.0;
    local_98 = fVar4;
    iVar7 = *(int *)(param_1 + 0x6e4);
    fVar12 = (float10)fcos((float10)pfVar11[0x11]);
    pfVar2 = local_d4 + local_c0[iVar7];
    pfVar3 = local_d4 + local_c0[iVar7 + 1];
    fVar13 = (float10)fsin((float10)pfVar11[0x11]);
    fVar4 = *pfVar2;
    fVar5 = *pfVar3;
    *pfVar3 = (float)((float10)(float)fVar12 * (float10)*pfVar3 + fVar13 * (float10)*pfVar2);
    *pfVar2 = (float)((float10)(float)fVar12 * (float10)fVar4 - fVar13 * (float10)fVar5);
    FUN_0041ef20(&local_a0,iVar7,local_d4);
    FUN_0041f3f0(local_30,local_e4);
    fVar12 = (float10)(**(code **)(*(int *)*puVar10 + 0x28))();
    pfVar11[10] = (float)fVar12;
    local_e4 = local_e4 + 0x30;
    iVar9 = iVar9 + 0x10;
    puVar10 = puVar10 + 1;
    pfVar11 = pfVar11 + 0x23;
    local_d8 = local_d8 + -1;
  } while (local_d8 != 0);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
  return;
}


