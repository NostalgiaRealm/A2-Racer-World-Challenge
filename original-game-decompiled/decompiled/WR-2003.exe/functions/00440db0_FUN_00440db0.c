
/* ==== FUN_00440db0 @ 00440db0 ==== 
 * signature: undefined FUN_00440db0(void)
 * body: 00440db0-00440f81
 */

void __thiscall FUN_00440db0(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  float local_c;
  
  pfVar6 = param_2;
  if (1 < *(short *)(param_1 + 0x3e)) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x36);
    while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x38) + uVar7 * 4);
      uVar9 = (uint)*(ushort *)(iVar3 + 2);
      local_c = 0.0;
      while (uVar9 = uVar9 - 1, -1 < (int)uVar9) {
        fVar10 = (float10)FUN_00440f90(pfVar6);
        local_c = (float)(fVar10 + (float10)local_c);
      }
      fVar2 = *pfVar6;
      param_2 = (float *)0x0;
      iVar8 = *(ushort *)(iVar3 + 2) - 1;
      if (-1 < iVar8) {
        do {
          iVar4 = *(int *)(*(int *)(iVar3 + 4) + iVar8 * 4);
          FUN_00440fa0(fVar2 * fVar2 * local_c);
          if (*(char *)(iVar4 + 0x34) == '\x01') {
            FUN_0043ee20(pfVar6);
          }
          else {
            fVar10 = (float10)FUN_0043e660(pfVar6);
            param_2 = (float *)(float)(fVar10 + (float10)(float)param_2);
          }
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
        if (0.0 < (float)param_2) {
          *(float *)(iVar3 + 0x24) = (float)param_2 + *(float *)(iVar3 + 0x24);
        }
      }
    }
    uVar7 = (uint)*(ushort *)(param_1 + 0x36);
    while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x38) + uVar7 * 4);
      piVar1 = (int *)(iVar3 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_0043f3f0(iVar3,*(undefined4 *)(*(int *)(param_1 + 4) + 0xa0));
        *(undefined4 *)(iVar3 + 0x18) = 5;
      }
    }
    return;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  fVar2 = *(float *)(iVar3 + 0x30) * *(float *)(iVar3 + 0x54) * *(float *)(iVar3 + 0x44) * *param_2
          * *param_2;
  fVar5 = *(float *)(iVar3 + 0x3c) * *(float *)(iVar3 + 0x3c) +
          *(float *)(iVar3 + 0x38) * *(float *)(iVar3 + 0x38);
  if (fVar2 * fVar2 + 1e-06 < fVar5) {
    fVar10 = (float10)FUN_0041edb0(fVar5);
    *(uint *)(iVar3 + 0x60) = *(uint *)(iVar3 + 0x60) & 0xffffff01 | 1;
    *(float *)(iVar3 + 0x48) =
         (float)((fVar10 * (float10)fVar5 - (float10)fVar2) * (float10)*(float *)(iVar3 + 0x54) *
                 (float10)*(float *)(iVar3 + 0x44) + (float10)*(float *)(iVar3 + 0x48));
    *(float *)(iVar3 + 0x38) = (float)(fVar10 * (float10)fVar2 * (float10)*(float *)(iVar3 + 0x38));
    *(float *)(iVar3 + 0x3c) = (float)(fVar10 * (float10)fVar2 * (float10)*(float *)(iVar3 + 0x3c));
  }
  if (*(char *)(iVar3 + 0x34) == '\x01') {
    FUN_0043ee20(param_2);
    return;
  }
  FUN_0043e660(param_2);
  return;
}


