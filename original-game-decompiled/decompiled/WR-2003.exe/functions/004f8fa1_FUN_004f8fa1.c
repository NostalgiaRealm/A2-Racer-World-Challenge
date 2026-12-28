
/* ==== FUN_004f8fa1 @ 004f8fa1 ==== 
 * signature: undefined FUN_004f8fa1(void)
 * body: 004f8fa1-004f8faf
 */

undefined4 __fastcall FUN_004f8fa1(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  undefined4 uVar7;
  undefined4 unaff_ESI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  float10 in_ST0;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined2 uVar8;
  
  if (!in_ZF && in_OF == in_SF) {
    func_0x004f9285();
    return unaff_ESI;
  }
  if (param_1 == 1 || in_ZF != false) {
    in_ST0 = (float10)*(float *)(in_EAX + 0x14 + param_2);
  }
  param_2 = in_EAX + param_2;
  fVar9 = in_ST0 - (float10)*(float *)(param_2 + 4);
  fVar10 = (float10)*(float *)(param_2 + 0x18) - (float10)*(float *)(param_2 + 8);
  fVar11 = (float10)*(float *)(param_2 + 0x1c) - (float10)*(float *)(param_2 + 0xc);
  fVar5 = *(float *)(param_2 + 4) - *(float *)(param_2 + -0xc);
  fVar6 = *(float *)(param_2 + 8) - *(float *)(param_2 + -8);
  fVar12 = (float10)*(float *)(param_2 + 0xc) - (float10)*(float *)(param_2 + -4);
  fVar1 = (float)fVar12;
  fVar13 = (float10)fVar5 * fVar9 + (float10)fVar6 * fVar10 + fVar12 * fVar11;
  fVar12 = (float10)0.0;
  uVar8 = (undefined2)((uint)param_2 >> 0x10);
  uVar7 = CONCAT22(uVar8,(ushort)(fVar13 < fVar12) << 8 | (ushort)(NAN(fVar13) || NAN(fVar12)) << 10
                         | (ushort)(fVar13 == fVar12) << 0xe);
  if (fVar13 >= fVar12 && (fVar13 == fVar12) == 0) {
    iVar4 = *(int *)(param_1 + 0xb);
    fVar2 = (float)(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
    fVar3 = *(float *)(iVar4 + 0xc);
    if (fVar3 < fVar2 == 0 && (fVar3 == fVar2) == 0) {
      return CONCAT31((int3)(CONCAT22(uVar8,(ushort)(fVar3 < fVar2) << 8 |
                                            (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                                            (ushort)(fVar3 == fVar2) << 0xe) >> 8),1);
    }
    fVar5 = fVar5 * fVar5 + fVar6 * fVar6 + fVar1 * fVar1;
    fVar1 = *(float *)(iVar4 + 0xc);
    if (fVar5 < fVar1 != 0) {
      return CONCAT31((int3)(CONCAT22(uVar8,(ushort)(fVar5 < fVar1) << 8 |
                                            (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                                            (ushort)(fVar5 == fVar1) << 0xe) >> 8),1);
    }
    fVar5 = ((float)fVar13 * (float)fVar13) / (fVar5 * fVar2);
    fVar1 = *(float *)(iVar4 + 0x14);
    uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < fVar5) << 8 | (ushort)(NAN(fVar1) || NAN(fVar5)) << 10 |
                           (ushort)(fVar1 == fVar5) << 0xe);
    if (fVar1 < fVar5 || (fVar1 == fVar5) != 0) {
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  return uVar7;
}


