
/* ==== FUN_0047ec50 @ 0047ec50 ==== 
 * signature: undefined FUN_0047ec50(void)
 * body: 0047ec50-0047ecdf
 */

void __fastcall FUN_0047ec50(int param_1)

{
  uint uVar1;
  float *pfVar2;
  
  pfVar2 = *(float **)(param_1 + 0x20);
  for (uVar1 = (uint)*(ushort *)(param_1 + 0x24); uVar1 != 0; uVar1 = uVar1 - 1) {
    if (*pfVar2 < *(float *)(param_1 + 8)) {
      *(float *)(param_1 + 8) = *pfVar2;
    }
    if (pfVar2[1] < *(float *)(param_1 + 0x10)) {
      *(float *)(param_1 + 0x10) = pfVar2[1];
    }
    if (*(float *)(param_1 + 0xc) < *pfVar2) {
      *(float *)(param_1 + 0xc) = *pfVar2;
    }
    if (*(float *)(param_1 + 0x14) < pfVar2[1]) {
      *(float *)(param_1 + 0x14) = pfVar2[1];
    }
    pfVar2 = pfVar2 + 3;
  }
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) - 0.0;
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - 0.0;
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + 0.0;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 0.0;
  return;
}


