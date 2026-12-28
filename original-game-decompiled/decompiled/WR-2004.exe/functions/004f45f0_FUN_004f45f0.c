
/* ==== FUN_004f45f0 @ 004f45f0 ==== 
 * signature: undefined FUN_004f45f0(void)
 * body: 004f45f0-004f46f7
 */

int __thiscall FUN_004f45f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined2 uVar10;
  uint3 uVar9;
  
  iVar8 = param_2 * 0x10 + *(int *)(param_1 + 0x10);
  fVar1 = *(float *)(param_2 * 0x10 + 0x14 + *(int *)(param_1 + 0x10)) - *(float *)(iVar8 + 4);
  fVar2 = *(float *)(iVar8 + 0x18) - *(float *)(iVar8 + 8);
  fVar5 = *(float *)(iVar8 + 0x1c) - *(float *)(iVar8 + 0xc);
  fVar6 = *(float *)(iVar8 + 4) - *(float *)(iVar8 + -0xc);
  fVar7 = *(float *)(iVar8 + 8) - *(float *)(iVar8 + -8);
  fVar4 = *(float *)(iVar8 + 0xc) - *(float *)(iVar8 + -4);
  fVar3 = fVar6 * fVar1 + fVar7 * fVar2 + fVar4 * fVar5;
  uVar10 = (undefined2)((uint)iVar8 >> 0x10);
  if (fVar3 < 0.0 || (fVar3 == 0.0) != 0) {
    return CONCAT22(uVar10,(ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                           (ushort)(fVar3 == 0.0) << 0xe);
  }
  iVar8 = *(int *)(param_1 + 0xc);
  fVar2 = fVar1 * fVar1 + fVar2 * fVar2 + fVar5 * fVar5;
  fVar1 = *(float *)(iVar8 + 0xc);
  if (fVar1 < fVar2 == 0 && (fVar1 == fVar2) == 0) {
    return CONCAT31((int3)(CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe) >> 8),1);
  }
  fVar4 = fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4;
  fVar1 = *(float *)(iVar8 + 0xc);
  if (fVar4 < fVar1) {
    return CONCAT31((int3)(CONCAT22(uVar10,(ushort)(fVar4 < fVar1) << 8 |
                                           (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                                           (ushort)(fVar4 == fVar1) << 0xe) >> 8),1);
  }
  fVar3 = (fVar3 * fVar3) / (fVar4 * fVar2);
  fVar1 = *(float *)(iVar8 + 0x14);
  uVar9 = (uint3)(CONCAT22(uVar10,(ushort)(fVar1 < fVar3) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                                  (ushort)(fVar1 == fVar3) << 0xe) >> 8);
  if (fVar1 < fVar3 != (fVar1 == fVar3)) {
    return CONCAT31(uVar9,1);
  }
  return (uint)uVar9 << 8;
}


