
/* ==== FUN_004467a0 @ 004467a0 ==== 
 * signature: undefined FUN_004467a0(void)
 * body: 004467a0-004468c9
 */

void __fastcall FUN_004467a0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_4;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar7 = iVar5 + -1;
  local_4 = 0.0;
  if (iVar7 < 0) {
LAB_00446808:
    fVar1 = 1.0;
  }
  else {
    pfVar4 = (float *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 8) + 1) * iVar7 * 4);
    iVar6 = iVar5;
    do {
      if (local_4 < *pfVar4) {
        local_4 = *pfVar4;
      }
      pfVar4 = pfVar4 + (-1 - *(int *)(param_1 + 8));
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (local_4 <= 1e-10) goto LAB_00446808;
    fVar1 = 1.0 / local_4;
  }
  *(float *)(param_1 + 0x18) = fVar1;
  fVar2 = 0.0;
  if (-1 < iVar7) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x10) + iVar7 * 4);
    iVar7 = iVar5;
    do {
      if (fVar2 < ABS(*pfVar4)) {
        fVar2 = ABS(*pfVar4);
      }
      pfVar4 = pfVar4 + -1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (1e-10 < fVar2) {
      local_4 = 1.0 / fVar2;
      goto LAB_0044686a;
    }
  }
  local_4 = 1.0;
  fVar2 = 1.0;
LAB_0044686a:
  iVar7 = 0;
  *(float *)(param_1 + 0x18) = fVar1 * fVar2;
  if (0 < iVar5) {
    iVar5 = *(int *)(param_1 + 8);
    do {
      iVar6 = *(int *)(param_1 + 0xc) + iVar5 * iVar7 * 4;
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          iVar3 = iVar3 + 1;
          *(float *)(iVar6 + -4 + iVar3 * 4) = fVar1 * *(float *)(iVar6 + -4 + iVar3 * 4);
          iVar5 = *(int *)(param_1 + 8);
        } while (iVar3 < iVar5);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 4));
  }
  iVar7 = *(int *)(param_1 + 4);
  while (iVar7 = iVar7 + -1, -1 < iVar7) {
    *(float *)(*(int *)(param_1 + 0x10) + iVar7 * 4) =
         local_4 * *(float *)(*(int *)(param_1 + 0x10) + iVar7 * 4);
  }
  return;
}


