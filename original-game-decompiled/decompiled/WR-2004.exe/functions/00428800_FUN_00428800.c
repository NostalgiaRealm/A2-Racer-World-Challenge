
/* ==== FUN_00428800 @ 00428800 ==== 
 * signature: undefined FUN_00428800(void)
 * body: 00428800-00428a38
 */

void FUN_00428800(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float10 fVar10;
  float10 fVar11;
  
  if ((*(byte *)(*(int *)(param_1 + 0x28) + 0x78) & 7) == 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
    iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
    fVar10 = (float10)FUN_00428a40(param_1 + 0x18,*(undefined4 *)(iVar5 + 0xf8),
                                   *(undefined4 *)(iVar5 + 0xfc),0);
    iVar5 = *(int *)(*(int *)(param_1 + 0x44) + 0x18);
    fVar11 = (float10)FUN_00428a40(param_1 + 0x34,*(undefined4 *)(iVar5 + 0xf8),
                                   *(undefined4 *)(iVar5 + 0xfc),param_2);
    *(float *)(param_1 + 0x5c) = (float)(fVar11 + (float10)(float)fVar10);
    return;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x44) + 0x78) & 7) == 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
    iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
    fVar10 = (float10)FUN_00428a40(param_1 + 0x18,*(undefined4 *)(iVar5 + 0xf8),
                                   *(undefined4 *)(iVar5 + 0xfc),param_2);
    iVar5 = *(int *)(*(int *)(param_1 + 0x44) + 0x18);
    fVar11 = (float10)FUN_00428a40(param_1 + 0x34,*(undefined4 *)(iVar5 + 0xf8),
                                   *(undefined4 *)(iVar5 + 0xfc),0);
    *(float *)(param_1 + 0x5c) = (float)(fVar11 + (float10)(float)fVar10);
    return;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 0x98);
  iVar6 = *(int *)(*(int *)(param_1 + 0x44) + 0x98);
  fVar3 = *(float *)(iVar5 + 0x168) + *(float *)(iVar5 + 0x160) + 1e-10;
  fVar1 = *(float *)(iVar6 + 0x168);
  fVar2 = *(float *)(iVar6 + 0x160);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffd7ffff | 0x140000;
  iVar5 = *(int *)(param_1 + 0x28);
  fVar7 = fVar1 + fVar2 + 1e-10;
  fVar1 = fVar7 * 0.1 + fVar3;
  fVar7 = fVar3 * 0.1 + fVar7;
  param_2 = param_2 / (fVar7 + fVar1);
  fVar8 = ((*(float *)(*(int *)(iVar5 + 0x18) + 0xf8) - *(float *)(iVar5 + 0x44)) +
          *(float *)(*(int *)(iVar5 + 0x18) + 0xfc)) - *(float *)(iVar5 + 0x48);
  uVar9 = FUN_00425fc0(param_1 + 0x18,
                       param_2 * fVar1 + fVar8 * *(float *)(iVar5 + 0x4c) + *(float *)(iVar5 + 0x54)
                      );
  *(undefined4 *)(param_1 + 0x1c) = uVar9;
  fVar1 = *(float *)(iVar5 + 0x4c);
  fVar2 = *(float *)(iVar5 + 0x50);
  iVar6 = *(int *)(param_1 + 0x44);
  fVar3 = *(float *)(iVar5 + 0x54);
  fVar4 = *(float *)(iVar5 + 0x58);
  fVar10 = (float10)FUN_00428a90(iVar6 + 0x44);
  uVar9 = FUN_00425fc0(param_1 + 0x34,
                       (float)((float10)param_2 * (float10)fVar7 +
                              fVar10 * (float10)*(float *)(iVar6 + 0x4c) +
                              (float10)*(float *)(iVar6 + 0x54)));
  *(undefined4 *)(param_1 + 0x38) = uVar9;
  *(float *)(param_1 + 0x5c) =
       (*(float *)(iVar6 + 0x54) - *(float *)(iVar6 + 0x58)) +
       (*(float *)(iVar6 + 0x4c) - *(float *)(iVar6 + 0x50)) * (float)fVar10 +
       (fVar3 - fVar4) + (fVar1 - fVar2) * fVar8;
  return;
}


