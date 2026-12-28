
/* ==== FUN_004e8400 @ 004e8400 ==== 
 * signature: undefined FUN_004e8400(void)
 * body: 004e8400-004e8541
 */

void __fastcall FUN_004e8400(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (*(short *)(param_1 + 0xac) != 0) {
      iVar6 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0xa8) + iVar6 * 4) != 0) {
          fVar7 = (float10)FUN_004f7320(*(int *)(param_1 + 0xa0) + 0xc);
          *(bool *)(*(int *)(*(int *)(param_1 + 0xa8) + iVar6 * 4) + 0xe4) = (float10)0.001 < fVar7;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xac));
    }
    iVar6 = 0;
    if (*(short *)(param_1 + 0xb4) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0xb0) + iVar6 * 4) != 0) {
          fVar7 = (float10)FUN_004f7320(*(int *)(param_1 + 0xa0) + 0xc);
          *(bool *)(*(int *)(*(int *)(param_1 + 0xb0) + iVar6 * 4) + 0xe4) = (float10)0.001 < fVar7;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xb4));
    }
  }
  if ((*(int *)(param_1 + 0xa4) != 0) && (iVar6 = 0, *(short *)(param_1 + 0xac) != 0)) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + iVar6 * 4);
      if (iVar3 != 0) {
        iVar4 = *(int *)(param_1 + 0xa4);
        if (*(short *)(iVar4 + 0xe) < 0) {
          fVar2 = *(float *)(*(int *)(*(int *)(iVar4 + 8) + 0x20) + *(short *)(iVar4 + 0xc) * 4);
        }
        else {
          iVar5 = *(int *)(*(int *)(iVar4 + 8) + 0x20);
          pfVar1 = (float *)(iVar5 + *(short *)(iVar4 + 0xc) * 4);
          fVar2 = (*(float *)(iVar5 + *(short *)(iVar4 + 0xe) * 4) - *pfVar1) *
                  *(float *)(iVar4 + 0x10) + *pfVar1;
        }
        *(float *)(iVar3 + 0x100) = fVar2;
        *(int *)(iVar3 + 0xf0) = *(int *)(iVar3 + 0xf0) + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xac));
  }
  return;
}


