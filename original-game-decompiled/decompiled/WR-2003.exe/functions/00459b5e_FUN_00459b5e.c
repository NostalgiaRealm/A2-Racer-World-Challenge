
/* ==== FUN_00459b5e @ 00459b5e ==== 
 * signature: undefined FUN_00459b5e(void)
 * body: 00459b5e-00459b7c
 */

void __thiscall
FUN_00459b5e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *unaff_EBX;
  int unaff_ESI;
  int iVar4;
  
  *(undefined4 *)(unaff_ESI + 0x18) = *param_1;
  if (*(float **)(unaff_ESI + 0x4c) == unaff_EBX) {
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
  FUN_00459c70(&stack0x00000008,&stack0x0000000c);
  FUN_00459b91();
  return;
}


