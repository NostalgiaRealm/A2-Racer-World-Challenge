
/* ==== FUN_0044b530 @ 0044b530 ==== 
 * signature: undefined FUN_0044b530(void)
 * body: 0044b530-0044b68f
 */

void __fastcall FUN_0044b530(int param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x14) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x18) = 0xff7fffff;
  if ((*(int *)(param_1 + 0x44) != 0) &&
     (pfVar3 = (float *)FUN_00450a60(&local_8,&local_4), pfVar3 != (float *)0x0)) {
    if (local_4 == 4) {
      uVar5 = 0;
      do {
        fVar1 = pfVar3[(uVar5 & 0xff) + 6];
        if (fVar1 != 0.0) {
          pfVar2 = (float *)pfVar3[(uVar5 & 0xff) + 0xd];
          if (*pfVar2 < *(float *)(param_1 + 0x14)) {
            *(float *)(param_1 + 0x14) = *pfVar2;
          }
          iVar4 = (int)pfVar2[1] * ((int)fVar1 + -1);
          if (*(float *)(param_1 + 0x18) < *(float *)((int)pfVar2 + iVar4)) {
            *(float *)(param_1 + 0x18) = *(float *)((int)pfVar2 + iVar4);
          }
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < 3);
    }
    else {
      if (*pfVar3 < *(float *)(param_1 + 0x14)) {
        *(float *)(param_1 + 0x14) = *pfVar3;
      }
      iVar4 = (int)pfVar3[1] * (local_8 + -1);
      if (*(float *)(param_1 + 0x18) < *(float *)(iVar4 + (int)pfVar3)) {
        *(float *)(param_1 + 0x18) = *(float *)(iVar4 + (int)pfVar3);
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0x14);
    pfVar3 = *(float **)(iVar4 + 0x18);
    if (pfVar3 != (float *)0x0) {
      if (*pfVar3 < *(float *)(param_1 + 0x14)) {
        *(float *)(param_1 + 0x14) = *pfVar3;
      }
      iVar6 = (int)pfVar3[1] * (iVar6 + -1);
      if (*(float *)(param_1 + 0x18) < *(float *)((int)pfVar3 + iVar6)) {
        *(float *)(param_1 + 0x18) = *(float *)((int)pfVar3 + iVar6);
      }
    }
  }
  if (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0x20);
    pfVar3 = *(float **)(iVar4 + 0x24);
    if (pfVar3 != (float *)0x0) {
      if (*pfVar3 < *(float *)(param_1 + 0x14)) {
        *(float *)(param_1 + 0x14) = *pfVar3;
      }
      iVar4 = (int)pfVar3[1] * (iVar6 + -1);
      if (*(float *)(param_1 + 0x18) < *(float *)((int)pfVar3 + iVar4)) {
        *(float *)(param_1 + 0x18) = *(float *)((int)pfVar3 + iVar4);
      }
    }
  }
  return;
}


