
/* ==== FUN_00459b91 @ 00459b91 ==== 
 * signature: undefined FUN_00459b91(void)
 * body: 00459b91-00459c6b
 */

void __thiscall FUN_00459b91(float *param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *unaff_EBX;
  int unaff_ESI;
  
  if (param_1 != unaff_EBX) {
    if (*param_1 < *(float *)(unaff_ESI + 0x14)) {
      *(float *)(unaff_ESI + 0x14) = *param_1;
    }
    iVar4 = (int)param_1[1] * (param_3 + -1);
    if (*(float *)(unaff_ESI + 0x18) < *(float *)((int)param_1 + iVar4)) {
      *(float *)(unaff_ESI + 0x18) = *(float *)((int)param_1 + iVar4);
    }
  }
  pfVar1 = *(float **)(unaff_ESI + 0x4c);
  if (pfVar1 != unaff_EBX) {
    fVar2 = pfVar1[8];
    pfVar3 = (float *)pfVar1[9];
    if (pfVar3 != unaff_EBX) {
      if (*pfVar3 < *(float *)(unaff_ESI + 0x14)) {
        *(float *)(unaff_ESI + 0x14) = *pfVar3;
      }
      iVar4 = (int)pfVar3[1] * ((int)fVar2 + -1);
      if (*(float *)(unaff_ESI + 0x18) < *(float *)((int)pfVar3 + iVar4)) {
        *(float *)(unaff_ESI + 0x18) = *(float *)((int)pfVar3 + iVar4);
      }
    }
  }
  if (pfVar1 != unaff_EBX) {
    fVar2 = pfVar1[0xb];
    pfVar1 = (float *)pfVar1[0xc];
    if (pfVar1 != unaff_EBX) {
      if (*pfVar1 < *(float *)(unaff_ESI + 0x14)) {
        *(float *)(unaff_ESI + 0x14) = *pfVar1;
      }
      iVar4 = (int)pfVar1[1] * ((int)fVar2 + -1);
      if (*(float *)(unaff_ESI + 0x18) < *(float *)((int)pfVar1 + iVar4)) {
        *(float *)(unaff_ESI + 0x18) = *(float *)((int)pfVar1 + iVar4);
      }
    }
  }
  return;
}


