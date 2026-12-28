
/* ==== FUN_005cea80 @ 005cea80 ==== 
 * signature: undefined FUN_005cea80(void)
 * body: 005cea80-005ced62
 */

void __fastcall FUN_005cea80(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  float10 fVar12;
  int local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  uVar10 = (uint)*(ushort *)(param_1 + 0x1a);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(uint *)(param_1 + 4) = uVar10;
  iVar7 = FUN_004235f0(uVar10 + 1,8);
  *(int *)(param_1 + 0x14) = iVar7;
  *(undefined2 *)(iVar7 + 2) = 1;
  iVar7 = 1;
  local_3c = 0;
  if (uVar10 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + local_3c * 4);
      piVar8 = (int *)thunk_FUN_00479a60(0x28);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar11 = piVar8;
        for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar11 = 0;
          piVar11 = piVar11 + 1;
        }
      }
      if (*(ushort *)(param_1 + 0x8c) <= *(ushort *)(param_1 + 0x8e)) {
        FUN_00428ee0();
      }
      *(int **)(*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x8e) * 4) = piVar8;
      *(short *)(param_1 + 0x8e) = *(short *)(param_1 + 0x8e) + 1;
      FUN_0041fd30(iVar2,local_10,&local_30);
      pfVar1 = (float *)(piVar8 + 1);
      FUN_0041e760(&local_30,local_10,0x3f000000);
      local_1c = local_2c - (float)piVar8[2];
      local_18 = local_28 - (float)piVar8[3];
      local_20 = local_30 - *pfVar1;
      fVar12 = (float10)FUN_0041e990();
      piVar8[5] = (int)(float)fVar12;
      if ((float10)*pfVar1 - fVar12 < (float10)*(float *)(param_1 + 0x30)) {
        *(float *)(param_1 + 0x30) = (float)((float10)*pfVar1 - fVar12);
      }
      if (*(float *)(param_1 + 0x40) < *pfVar1 + (float)piVar8[5]) {
        *(float *)(param_1 + 0x40) = *pfVar1 + (float)piVar8[5];
      }
      if ((float)piVar8[2] - (float)piVar8[5] < *(float *)(param_1 + 0x34)) {
        *(float *)(param_1 + 0x34) = (float)piVar8[2] - (float)piVar8[5];
      }
      if (*(float *)(param_1 + 0x44) < (float)piVar8[2] + (float)piVar8[5]) {
        *(float *)(param_1 + 0x44) = (float)piVar8[2] + (float)piVar8[5];
      }
      if ((float)piVar8[3] - (float)piVar8[5] < *(float *)(param_1 + 0x38)) {
        *(float *)(param_1 + 0x38) = (float)piVar8[3] - (float)piVar8[5];
      }
      if (*(float *)(param_1 + 0x48) < (float)piVar8[5] + (float)piVar8[3]) {
        *(float *)(param_1 + 0x48) = (float)piVar8[5] + (float)piVar8[3];
      }
      cVar6 = __ftol();
      *(char *)(piVar8 + 6) = cVar6 + '\x01';
      cVar6 = __ftol();
      *(char *)((int)piVar8 + 0x19) = cVar6 + '\x01';
      cVar6 = __ftol();
      *(char *)((int)piVar8 + 0x1a) = cVar6 + '\x01';
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 0x28;
      piVar8[7] = iVar2;
      piVar8[8] = 0;
      piVar8[9] = 0;
      *piVar8 = iVar7;
      *(short *)(*(int *)(param_1 + 0x14) + iVar7 * 8) = (short)iVar7 + -1;
      *(short *)(*(int *)(param_1 + 0x14) + 2 + iVar7 * 8) = (short)iVar7 + 1;
      *(int **)(*(int *)(param_1 + 0x14) + 4 + iVar7 * 8) = piVar8;
      if (*(float *)(param_1 + 0xc) == 0.0) {
        *(int *)(param_1 + 0xc) = piVar8[5];
      }
      else if ((float)piVar8[5] < *(float *)(param_1 + 0xc)) {
        *(int *)(param_1 + 0xc) = piVar8[5];
      }
      if (*(ushort *)(param_1 + 0x28) <= *(ushort *)(param_1 + 0x2a)) {
        FUN_00428ee0();
      }
      *(int **)(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x2a) * 4) = piVar8;
      *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + 1;
      iVar7 = iVar7 + 1;
      local_3c = local_3c + 1;
    } while (local_3c < (int)uVar10);
  }
  *(undefined2 *)(*(int *)(param_1 + 0x14) + -6 + iVar7 * 8) = 0;
  if (1 < local_3c) {
    fVar3 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x30);
    fVar4 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x34);
    fVar5 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x38);
    if (fVar3 < fVar4) {
      if (fVar5 <= fVar4) {
        *(undefined4 *)(param_1 + 0x50) = 1;
        return;
      }
      *(undefined4 *)(param_1 + 0x50) = 2;
      return;
    }
    if (fVar3 < fVar5) {
      *(undefined4 *)(param_1 + 0x50) = 2;
      return;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


