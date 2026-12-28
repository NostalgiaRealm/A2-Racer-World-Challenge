
/* ==== FUN_0053aa50 @ 0053aa50 ==== 
 * signature: undefined FUN_0053aa50(void)
 * body: 0053aa50-0053ac0a
 */

void __thiscall FUN_0053aa50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float local_24 [4];
  float local_14;
  float local_8;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    FUN_0053aa20(*(undefined4 *)(param_2 + 0xc));
  }
  if (param_3 != 0) {
    FUN_0053b320(param_2,*(undefined4 *)(param_3 + 8));
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0xc) + 0x60);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x54);
    if (iVar2 == *(ushort *)(*(int *)(iVar1 + 0x14) + 0xc) - 1) {
      iVar10 = 0;
    }
    else {
      iVar10 = iVar2 + 1;
    }
    iVar10 = *(int *)(*(int *)(*(int *)(iVar1 + 0x14) + 8) + iVar10 * 4);
    fVar3 = *(float *)(iVar10 + 8);
    fVar4 = *(float *)(iVar10 + 0xc);
    fVar5 = *(float *)(iVar10 + 0x10);
    fVar7 = fVar3 - *(float *)(param_4 + 0x100);
    fVar9 = fVar4 - *(float *)(param_4 + 0x104);
    fVar8 = fVar5 - *(float *)(param_4 + 0x108);
    *(float *)(param_1 + 0x58) = fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8;
    pfVar11 = (float *)(param_4 + 0x10c);
    pfVar12 = local_24;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar12 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar12 = pfVar12 + 1;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x14) + 8) + iVar2 * 4);
    fVar3 = fVar3 - *(float *)(iVar1 + 8);
    fVar4 = fVar4 - *(float *)(iVar1 + 0xc);
    fVar5 = fVar5 - *(float *)(iVar1 + 0x10);
    fVar7 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
    if (fVar7 <= 1e-06) {
      fVar3 = 0.0;
      fVar4 = 0.0;
      fVar5 = 0.0;
    }
    else {
      fVar7 = 1.0 / fVar7;
      fVar3 = fVar3 * fVar7;
      fVar4 = fVar4 * fVar7;
      fVar5 = fVar5 * fVar7;
    }
    bVar6 = 0.0 <= local_24[1] * fVar3 + local_14 * fVar4 + local_8 * fVar5;
    if (*(char *)(*(int *)(*(int *)(param_2 + 0xc) + 0x54) + 0x11) == '\0') {
      bVar6 = !bVar6;
    }
    *(bool *)(param_1 + 0x5c) = bVar6;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_4 + 0x148);
  }
  return;
}


