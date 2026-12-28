
/* ==== FUN_00491bd0 @ 00491bd0 ==== 
 * signature: undefined FUN_00491bd0(void)
 * body: 00491bd0-00491de6
 */

void __fastcall FUN_00491bd0(int param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  int local_e4;
  int local_d8;
  float local_d4 [4];
  undefined4 local_c4;
  int local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_80 [16];
  undefined1 local_70 [64];
  undefined1 local_30 [48];
  
  iVar8 = *(int *)(param_1 + 0x6c4);
  if (*(int *)(iVar8 + 0x40) == 0) {
    uVar7 = FUN_004222a0(iVar8);
    *(undefined4 *)(iVar8 + 0x40) = uVar7;
  }
  piVar1 = (int *)(*(int *)(iVar8 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(int *)(iVar8 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(iVar8 + 0x40) < *(int *)(*(int *)(iVar8 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  iVar5 = *(int *)(iVar8 + 0x40);
  FUN_00401000(local_70,0x10,3,FUN_0042d8d0);
  FUN_00433840(local_70);
  local_e4 = param_1 + 0x790;
  local_c4 = 0;
  local_c0[2] = 0;
  local_c0[0] = 1;
  local_c0[1] = 2;
  local_c0[3] = 1;
  puVar9 = (undefined4 *)(param_1 + 0x740);
  iVar8 = param_1 + 0x750;
  pfVar10 = (float *)(param_1 + 0x34);
  local_d8 = 4;
  do {
    fVar3 = pfVar10[0x18] - pfVar10[8];
    local_b0 = fVar3 * pfVar10[-2] + pfVar10[-6];
    local_ac = fVar3 * pfVar10[-1] + pfVar10[-5];
    local_a8 = fVar3 * *pfVar10 + pfVar10[-4];
    FUN_0041ff80(&local_b0,local_80);
    FUN_00422660(local_80,iVar8);
    iVar6 = *(int *)(param_1 + 0x6e4);
    local_9c = pfVar10[0xe];
    local_98 = pfVar10[0xf];
    local_d4[0] = 0.0;
    local_90 = pfVar10[0xd];
    local_d4[1] = 0.0;
    local_8c = pfVar10[0xe];
    local_d4[2] = 0.0;
    local_88 = pfVar10[0xf];
    fVar3 = pfVar10[0x11];
    local_d4[*(int *)(param_1 + 0x6e8)] = -1.0;
    fVar11 = (float10)fcos((float10)fVar3);
    pfVar2 = local_d4 + local_c0[iVar6 + 1];
    fVar12 = (float10)fsin((float10)fVar3);
    fVar3 = local_d4[local_c0[iVar6]];
    fVar4 = *pfVar2;
    *pfVar2 = (float)((float10)(float)fVar11 * (float10)*pfVar2 +
                     fVar12 * (float10)local_d4[local_c0[iVar6]]);
    local_d4[local_c0[iVar6]] =
         (float)((float10)(float)fVar11 * (float10)fVar3 - fVar12 * (float10)fVar4);
    FUN_0041f5b0(&local_90,iVar6,local_d4);
    FUN_0041fa80(local_30,local_e4);
    fVar11 = (float10)(**(code **)(*(int *)*puVar9 + 0x28))();
    pfVar10[10] = (float)fVar11;
    local_e4 = local_e4 + 0x30;
    iVar8 = iVar8 + 0x10;
    puVar9 = puVar9 + 1;
    pfVar10 = pfVar10 + 0x23;
    local_d8 = local_d8 + -1;
  } while (local_d8 != 0);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
  return;
}


