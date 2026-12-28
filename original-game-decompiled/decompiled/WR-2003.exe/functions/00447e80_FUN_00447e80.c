
/* ==== FUN_00447e80 @ 00447e80 ==== 
 * signature: undefined FUN_00447e80(void)
 * body: 00447e80-00447fa4
 */

void __fastcall FUN_00447e80(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_4;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar6 = iVar4 + -1;
  local_4 = 0.0;
  if (iVar6 < 0) {
LAB_00447ee7:
    fVar1 = 1.0;
  }
  else {
    pfVar3 = (float *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 8) + 1) * iVar6 * 4);
    iVar5 = iVar4;
    do {
      if (local_4 < *pfVar3) {
        local_4 = *pfVar3;
      }
      pfVar3 = pfVar3 + (-1 - *(int *)(param_1 + 8));
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (local_4 <= 1e-10) goto LAB_00447ee7;
    fVar1 = 1.0 / local_4;
  }
  *(float *)(param_1 + 0x18) = fVar1;
  fVar2 = 0.0;
  if (-1 < iVar6) {
    pfVar3 = (float *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
    iVar6 = iVar4;
    do {
      if (fVar2 < ABS(*pfVar3)) {
        fVar2 = ABS(*pfVar3);
      }
      pfVar3 = pfVar3 + -1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (1e-10 < fVar2) {
      local_4 = 1.0 / fVar2;
      goto LAB_00447f49;
    }
  }
  local_4 = 1.0;
  fVar2 = 1.0;
LAB_00447f49:
  iVar6 = 0;
  *(float *)(param_1 + 0x18) = fVar1 * fVar2;
  if (0 < iVar4) {
    do {
      iVar4 = 0;
      pfVar3 = (float *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) * iVar6 * 4);
      if (0 < *(int *)(param_1 + 8)) {
        do {
          iVar4 = iVar4 + 1;
          *pfVar3 = fVar1 * *pfVar3;
          pfVar3 = pfVar3 + 1;
        } while (iVar4 < *(int *)(param_1 + 8));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 4));
  }
  iVar6 = *(int *)(param_1 + 4);
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    *(float *)(*(int *)(param_1 + 0x10) + iVar6 * 4) =
         local_4 * *(float *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
  }
  return;
}


