
/* ==== FUN_004f8e50 @ 004f8e50 ==== 
 * signature: undefined FUN_004f8e50(void)
 * body: 004f8e50-004f8fa0
 */

void __fastcall FUN_004f8e50(int param_1)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float local_20;
  float local_1c [7];
  
  uVar3 = *(ushort *)(param_1 + 0x14);
  pfVar10 = &local_20;
  if (uVar3 == 0) {
    *(undefined4 *)(param_1 + 0x20) = DAT_00666fb8;
    *(undefined4 *)(param_1 + 0x24) = DAT_00666fbc;
    *(undefined4 *)(param_1 + 0x28) = DAT_00666fc0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
  }
  if (uVar3 == 1) {
    iVar4 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
    return;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  pfVar1 = (float *)((uint)uVar3 * 0x10 + -0xc + iVar4);
  fVar5 = (*(float *)(iVar4 + 4) + *(float *)((uint)uVar3 * 0x10 + -0xc + iVar4)) * 0.5;
  fVar6 = (pfVar1[1] + *(float *)(iVar4 + 8)) * 0.5;
  fVar7 = (pfVar1[2] + *(float *)(iVar4 + 0xc)) * 0.5;
  fVar2 = *(float *)(iVar4 + 4) - fVar5;
  fVar9 = *(float *)(iVar4 + 8) - fVar6;
  fVar8 = *(float *)(iVar4 + 0xc) - fVar7;
  local_20 = fVar2 * fVar2 + fVar9 * fVar9 + fVar8 * fVar8;
  local_1c[0] = (*pfVar1 - fVar5) * (*pfVar1 - fVar5) +
                (pfVar1[1] - fVar6) * (pfVar1[1] - fVar6) +
                (pfVar1[2] - fVar7) * (pfVar1[2] - fVar7);
  if (local_20 <= local_1c[0]) {
    pfVar10 = local_1c;
  }
  fVar2 = *pfVar10;
  *(float *)(param_1 + 0x20) = fVar5;
  *(float *)(param_1 + 0x24) = fVar6;
  *(float *)(param_1 + 0x28) = fVar7;
  *(float *)(param_1 + 0x2c) = SQRT(fVar2) + 2.0;
  return;
}


