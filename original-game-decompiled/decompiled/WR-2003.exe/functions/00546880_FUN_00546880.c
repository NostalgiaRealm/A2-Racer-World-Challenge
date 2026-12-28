
/* ==== FUN_00546880 @ 00546880 ==== 
 * signature: undefined FUN_00546880(void)
 * body: 00546880-00546ab0
 */

float10 __thiscall FUN_00546880(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  float10 fVar10;
  float local_1c;
  undefined4 local_14;
  int local_10;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(param_1 + 0x28);
  iVar4 = *(int *)(*(int *)(iVar3 + 0xa0) + 8);
  FUN_0041bb00(0);
  local_1c = 0.0;
  local_10 = 0;
  if (*(short *)(iVar2 + 0x7c) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(local_10 * 4 + *(int *)(iVar2 + 0x78)) + 8) + 0xa0
                               ) + 8);
      if (iVar5 != iVar4) {
        iVar8 = *(int *)(*(int *)(iVar3 + 0xa0) + 8);
        fVar6 = (*(float *)(iVar5 + 0x1c0) - *(float *)(iVar8 + 0x1c0)) * *(float *)(iVar8 + 0x1cc)
                + (*(float *)(iVar5 + 0x1c4) - *(float *)(iVar8 + 0x1c4)) *
                  *(float *)(iVar8 + 0x1d8) +
                  (*(float *)(iVar5 + 0x1c8) - *(float *)(iVar8 + 0x1c8)) *
                  *(float *)(iVar8 + 0x1e4);
        fVar7 = (*(float *)(iVar5 + 0x1c0) - *(float *)(iVar8 + 0x1c0)) * *(float *)(iVar8 + 0x1d0)
                + (*(float *)(iVar5 + 0x1c4) - *(float *)(iVar8 + 0x1c4)) *
                  *(float *)(iVar8 + 0x1dc) +
                  (*(float *)(iVar5 + 0x1c8) - *(float *)(iVar8 + 0x1c8)) *
                  *(float *)(iVar8 + 0x1e8);
        fVar10 = (float10)0.0;
        if ((((*(float *)(param_1 + 0x20) < fVar7) && (fVar7 < *(float *)(param_1 + 0x14))) &&
            (-*(float *)(param_1 + 0x10) < fVar6)) && (fVar6 < *(float *)(param_1 + 0x10))) {
          fVar10 = (float10)FUN_00490360(1.0 - ABS(fVar7 - *(float *)(param_1 + 0x20)) /
                                               *(float *)(param_1 + 0x14),0,0x3f800000);
        }
        if ((float10)local_1c < fVar10) {
          local_1c = (float)fVar10;
          iVar5 = *(int *)(local_10 * 4 + *(int *)(iVar2 + 0x78));
          iVar8 = 0;
          if (iVar5 != 0) {
            iVar8 = *(int *)(iVar5 + 8);
          }
          if (iVar8 == 0) {
            if (*piVar1 != 0) {
              FUN_00401e50();
            }
            *piVar1 = 0;
          }
          else {
            uVar9 = FUN_0047be10(local_4);
            FUN_0050fda0(uVar9);
            FUN_0041beb0();
            FUN_0041bb00(local_14);
            FUN_0041bad0();
          }
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < (int)(uint)*(ushort *)(iVar2 + 0x7c));
  }
  if ((*piVar1 != 0) && (*(int *)(*piVar1 + 8) != 0)) {
    return (float10)local_1c;
  }
  return (float10)0.0;
}


