
/* ==== FUN_0053b420 @ 0053b420 ==== 
 * signature: undefined FUN_0053b420(void)
 * body: 0053b420-0053b583
 */

void __thiscall FUN_0053b420(int param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (*(char *)(param_1 + 0x78) == '\0') {
    iVar5 = *(int *)(param_1 + 0x50);
    uVar2 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x60) + 0x14) + 0xc);
    iVar3 = *(int *)(param_1 + 0x74);
    iVar6 = *(int *)(param_1 + 0x10);
    if (iVar3 < 10) {
      iVar3 = FUN_0055420a();
      fVar7 = ((float10)(iVar3 % 10000) * (float10)0.006 + (float10)180.0) * (float10)iVar5;
    }
    else {
      fVar7 = (float10)FUN_0053b270(param_2);
      fVar7 = ((float10)iVar6 * (float10)0.02 + (float10)1.0) *
              (fVar7 / ((float10)iVar3 / (float10)(int)((uint)uVar2 * iVar5)));
    }
    if ((float10)iVar5 * (float10)240.0 < fVar7) {
      iVar5 = *(int *)(param_1 + 0x50);
      iVar3 = FUN_0055420a();
      fVar7 = ((float10)(iVar3 % 10000) * (float10)0.006 + (float10)180.0) * (float10)iVar5;
    }
    iVar3 = *(int *)(param_1 + 0x14);
    fVar8 = (float10)0.0;
    if (0 < iVar3) {
      pfVar4 = *(float **)(param_1 + 0x30);
      iVar6 = iVar3;
      do {
        fVar8 = fVar8 + (float10)*pfVar4;
        pfVar4 = pfVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if (iVar3 < iVar5) {
      do {
        FUN_0053ae20((float)((fVar7 - fVar8) / (float10)(iVar5 - iVar3)));
        iVar6 = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x14) = iVar6;
      } while (iVar6 < *(int *)(param_1 + 0x50));
    }
    iVar5 = *(int *)(param_1 + 0x50);
    fVar1 = 0.0;
    if (0 < iVar5) {
      pfVar4 = *(float **)(param_1 + 0x30);
      do {
        fVar1 = fVar1 + *pfVar4;
        pfVar4 = pfVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    *(float *)(param_1 + 0x38) = fVar1;
    FUN_0053b2d0();
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  return;
}


