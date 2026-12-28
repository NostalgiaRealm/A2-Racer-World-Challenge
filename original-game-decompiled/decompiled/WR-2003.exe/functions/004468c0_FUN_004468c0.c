
/* ==== FUN_004468c0 @ 004468c0 ==== 
 * signature: undefined FUN_004468c0(void)
 * body: 004468c0-004469a2
 */

void __fastcall FUN_004468c0(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x2c);
  iVar6 = *(int *)(param_1 + 0xb4);
  iVar7 = 0;
  if (0 < iVar6) {
    do {
      fVar4 = 0.0;
      pfVar3 = (float *)(*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8) * iVar7 * 4);
      if (0 < iVar6) {
        pfVar5 = pfVar3;
        do {
          iVar6 = iVar6 + -1;
          fVar4 = *(float *)((*(int *)(param_1 + 0xc0) - (int)pfVar3) + (int)pfVar5) * *pfVar5 +
                  fVar4;
          pfVar5 = pfVar5 + 1;
        } while (iVar6 != 0);
      }
      *(float *)(*(int *)(param_1 + 0xc4) + iVar7 * 4) = fVar4;
      iVar6 = *(int *)(param_1 + 0xb4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x28);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      iVar7 = iVar6 * 4;
      iVar1 = iVar6 * 4;
      iVar2 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(float *)(*(int *)(param_1 + 0x30) + iVar2) =
           *(float *)(*(int *)(param_1 + 0x30) + iVar7) -
           *(float *)(*(int *)(param_1 + 0x14) + iVar1);
    } while (iVar6 < *(int *)(param_1 + 0x3c));
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x30) + *(int *)(*(int *)(param_1 + 0x34) + iVar6 * 4) * 4)
           = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x44));
  }
  iVar6 = *(int *)(param_1 + 0x3c) + -1;
  while (-1 < iVar6) {
    iVar6 = iVar6 + -1;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 4 + iVar6 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + 4 + iVar6 * 4);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4 + iVar6 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4 + iVar6 * 4);
  }
  return;
}


