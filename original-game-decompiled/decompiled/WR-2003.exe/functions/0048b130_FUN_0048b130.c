
/* ==== FUN_0048b130 @ 0048b130 ==== 
 * signature: undefined FUN_0048b130(void)
 * body: 0048b130-0048b1e0
 */

void __thiscall FUN_0048b130(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  
  iVar2 = *(int *)(*(int *)(param_2 + 0xec) + 0x24);
  if (iVar2 != 0) {
    iVar3 = FUN_0048b1f0(param_1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    iVar3 = FUN_0048abc0(iVar3);
    if (iVar3 != -1) {
      if (*(char *)(param_1 + 0x28) != '\0') {
        FUN_0048b020(param_2,iVar3);
      }
      iVar5 = 0;
      if (*(short *)(*(int *)(param_2 + 0xec) + 8) != 0) {
        iVar3 = iVar3 * 0xc;
        pfVar4 = (float *)(iVar2 + 8);
        do {
          iVar5 = iVar5 + 1;
          pfVar4[-2] = *(float *)(*(int *)(param_1 + 0x1c) + iVar3) * pfVar4[-2];
          pfVar4[-1] = *(float *)(*(int *)(param_1 + 0x1c) + 4 + iVar3) * pfVar4[-1];
          *pfVar4 = *(float *)(*(int *)(param_1 + 0x1c) + 8 + iVar3) * *pfVar4;
          pfVar4 = pfVar4 + 4;
        } while (iVar5 < (int)(uint)*(ushort *)(*(int *)(param_2 + 0xec) + 8));
      }
      pbVar1 = (byte *)(*(int *)(param_2 + 0xec) + 0x2e);
      *pbVar1 = *pbVar1 | 4;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
  }
  return;
}


