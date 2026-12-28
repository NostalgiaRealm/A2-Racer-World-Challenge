
/* ==== FUN_004f0280 @ 004f0280 ==== 
 * signature: undefined FUN_004f0280(void)
 * body: 004f0280-004f0529
 */

void __thiscall FUN_004f0280(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(float *)(param_1 + 0x70) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x34) =
       *(float *)(param_1 + 0x34) - *(float *)(param_2 + 4) * *(float *)(param_3 + 0x58);
  if (*(int *)(param_3 + 0x6c) == 1) {
    FUN_004efb80(param_1 + 0x2c,param_2,param_3);
  }
  fVar2 = *(float *)(param_2 + 4);
  pfVar1 = (float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x38) = fVar2 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = fVar2 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x40) = fVar2 * *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x40);
  local_18 = *pfVar1;
  local_14 = *(float *)(param_1 + 0x18);
  local_10 = *(float *)(param_1 + 0x1c);
  FUN_004fa7b0(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x38),
               *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x3c),
               *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x40));
  *pfVar1 = local_c;
  *(undefined4 *)(param_1 + 0x18) = local_8;
  *(undefined4 *)(param_1 + 0x1c) = local_4;
  FUN_004fa7b0(*pfVar1 - local_18,*(float *)(param_1 + 0x18) - local_14,
               *(float *)(param_1 + 0x1c) - local_10);
  if (0.0 < *(float *)(param_2 + 4)) {
    fVar2 = 1.0 / *(float *)(param_2 + 4);
    local_18 = local_18 * fVar2;
    local_14 = local_14 * fVar2;
    local_10 = local_10 * fVar2;
  }
  fVar2 = SQRT(local_18 * local_18 + local_10 * local_10 + local_14 * local_14);
  if (0.0 < fVar2) {
    fVar2 = 1.0 / fVar2;
    *(float *)(param_1 + 8) = local_18 * fVar2;
    *(float *)(param_1 + 0xc) = local_14 * fVar2;
    *(float *)(param_1 + 0x10) = local_10 * fVar2;
  }
  FUN_004f62d0(param_2);
  FUN_004f62d0(param_2);
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar3 != 0) {
    fVar2 = 1.0 / *(float *)(param_1 + 0x74);
    fVar2 = (fVar2 * *(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x70) +
            (1.0 - fVar2 * *(float *)(param_1 + 0x70)) * *(float *)(param_1 + 0x7c)) *
            *(float *)(*(int *)(param_3 + 0x2c) + 0x30) * 0.5;
    *(float *)(param_1 + 0x20) = *pfVar1 - fVar2 * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x18) - fVar2 * *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x1c) - fVar2 * *(float *)(param_1 + 0x10);
    FUN_004f4290(param_1,param_2);
    if (*(int *)(iVar3 + 0x1c) == -0x40800000) {
      FUN_004f4380(param_1);
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      FUN_004f44a0();
      return;
    }
    fVar2 = *(float *)(iVar3 + 0x1c) - *(float *)(param_2 + 4);
    *(float *)(iVar3 + 0x1c) = fVar2;
    if (fVar2 < 0.0) {
      FUN_004f4380(param_1);
      *(float *)(iVar3 + 0x1c) = *(float *)(*(int *)(iVar3 + 0xc) + 0x18) + *(float *)(iVar3 + 0x1c)
      ;
    }
    FUN_004f44a0();
  }
  return;
}


