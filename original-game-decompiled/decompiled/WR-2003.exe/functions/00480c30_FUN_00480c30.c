
/* ==== FUN_00480c30 @ 00480c30 ==== 
 * signature: undefined FUN_00480c30(void)
 * body: 00480c30-00480cc3
 */

void __fastcall FUN_00480c30(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  pfVar1 = *(float **)(param_1 + 0x20);
  iVar2 = 0;
  if (*(short *)(param_1 + 0x24) != 0) {
    do {
      if (*pfVar1 < *(float *)(param_1 + 8)) {
        *(float *)(param_1 + 8) = *pfVar1;
      }
      if (pfVar1[1] < *(float *)(param_1 + 0x10)) {
        *(float *)(param_1 + 0x10) = pfVar1[1];
      }
      if (*(float *)(param_1 + 0xc) < *pfVar1) {
        *(float *)(param_1 + 0xc) = *pfVar1;
      }
      if (*(float *)(param_1 + 0x14) < pfVar1[1]) {
        *(float *)(param_1 + 0x14) = pfVar1[1];
      }
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 3;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x24));
  }
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) - 0.0;
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - 0.0;
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + 0.0;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 0.0;
  return;
}


