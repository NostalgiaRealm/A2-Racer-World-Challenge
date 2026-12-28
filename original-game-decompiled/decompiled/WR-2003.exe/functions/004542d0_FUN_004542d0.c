
/* ==== FUN_004542d0 @ 004542d0 ==== 
 * signature: undefined FUN_004542d0(void)
 * body: 004542d0-004543a1
 */

void FUN_004542d0(int param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_10 [16];
  
  uVar5 = 0;
  if (param_2 != 1) {
    do {
      iVar4 = *(int *)(param_1 + 4) * uVar5;
      uVar5 = uVar5 + 1;
      iVar2 = *(int *)(param_1 + 4) * uVar5 + param_1;
      pfVar3 = (float *)(iVar4 + 8 + param_1);
      if (*pfVar3 * *(float *)(iVar2 + 8) +
          pfVar3[1] * *(float *)(iVar2 + 0xc) +
          pfVar3[2] * *(float *)(iVar2 + 0x10) +
          *(float *)(iVar4 + 0x14 + param_1) * *(float *)(iVar2 + 0x14) < 0.0) {
        pfVar3 = (float *)FUN_00593090(local_10);
        *(float *)(iVar2 + 8) = *pfVar3;
        *(float *)(iVar2 + 0xc) = pfVar3[1];
        *(float *)(iVar2 + 0x10) = pfVar3[2];
        *(float *)(iVar2 + 0x14) = pfVar3[3];
      }
    } while (uVar5 < param_2 - 1);
  }
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + 4) * uVar5;
      fVar1 = *(float *)(iVar2 + 8 + param_1);
      iVar2 = iVar2 + param_1;
      if (-1.0 <= fVar1) {
        if (1.0 < fVar1) {
          *(undefined4 *)(iVar2 + 8) = 0x3f800000;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 8) = 0xbf800000;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
  }
  return;
}


