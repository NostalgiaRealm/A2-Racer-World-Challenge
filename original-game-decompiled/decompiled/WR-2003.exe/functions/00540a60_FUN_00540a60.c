
/* ==== FUN_00540a60 @ 00540a60 ==== 
 * signature: undefined FUN_00540a60(void)
 * body: 00540a60-00540bc6
 */

void __thiscall FUN_00540a60(int param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (*(char *)(param_1 + 0x78) == '\0') {
    uVar2 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x60) + 0x14) + 0xc);
    iVar3 = *(int *)(param_1 + 0x74);
    iVar4 = *(int *)(param_1 + 0x50);
    iVar6 = *(int *)(param_1 + 0x10);
    if (iVar3 < 10) {
      iVar3 = FUN_00559d5a();
      fVar7 = ((float10)(iVar3 % 10000) * (float10)0.006 + (float10)180.0) *
              (float10)*(int *)(param_1 + 0x50);
    }
    else {
      fVar7 = (float10)FUN_005408c0(param_2);
      fVar7 = ((float10)iVar6 * (float10)0.02 + (float10)1.0) *
              (fVar7 / ((float10)iVar3 / (float10)(int)((uint)uVar2 * iVar4)));
    }
    iVar3 = *(int *)(param_1 + 0x50);
    if ((float10)iVar3 * (float10)240.0 < fVar7) {
      iVar4 = FUN_00559d5a();
      fVar7 = ((float10)(iVar4 % 10000) * (float10)0.006 + (float10)180.0) * (float10)iVar3;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 < 1) {
      fVar8 = (float10)0.0;
    }
    else {
      pfVar5 = *(float **)(param_1 + 0x30);
      fVar8 = (float10)0.0;
      iVar6 = iVar4;
      do {
        fVar8 = fVar8 + (float10)*pfVar5;
        pfVar5 = pfVar5 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if (iVar4 < iVar3) {
      do {
        FUN_00540440((float)((fVar7 - fVar8) / (float10)(iVar3 - iVar4)));
        iVar6 = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x14) = iVar6;
      } while (iVar6 < *(int *)(param_1 + 0x50));
    }
    iVar3 = *(int *)(param_1 + 0x50);
    if (iVar3 < 1) {
      fVar1 = 0.0;
    }
    else {
      pfVar5 = *(float **)(param_1 + 0x30);
      fVar1 = 0.0;
      do {
        fVar1 = fVar1 + *pfVar5;
        pfVar5 = pfVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(float *)(param_1 + 0x38) = fVar1;
    FUN_00540920();
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  return;
}


