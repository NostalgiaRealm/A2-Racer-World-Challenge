
/* ==== FUN_00459b00 @ 00459b00 ==== 
 * signature: undefined FUN_00459b00(void)
 * body: 00459b00-00459b5d
 */

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_00459b00(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int local_8 [2];
  
  *(undefined4 *)(param_1 + 0x14) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x18) = 0xff7fffff;
  if (*(int *)(param_1 + 0x4c) == 0) {
    local_8[0] = 0;
    local_8[1] = 0;
  }
  else {
    pfVar1 = (float *)FUN_004521e0(local_8,local_8 + 1);
    if (pfVar1 != (float *)0x0) {
      if (*pfVar1 < *(float *)(param_1 + 0x14)) {
        *(float *)(param_1 + 0x14) = *pfVar1;
      }
      iVar2 = (int)pfVar1[1] * (local_8[0] + -1);
      if (*(float *)(param_1 + 0x18) < *(float *)((int)pfVar1 + iVar2)) {
        *(float *)(param_1 + 0x18) = *(float *)((int)pfVar1 + iVar2);
      }
    }
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x20);
      pfVar1 = *(float **)(iVar2 + 0x24);
      if (pfVar1 != (float *)0x0) {
        if (*pfVar1 < *(float *)(param_1 + 0x14)) {
          *(float *)(param_1 + 0x14) = *pfVar1;
        }
        iVar3 = (int)pfVar1[1] * (iVar3 + -1);
        if (*(float *)(param_1 + 0x18) < *(float *)((int)pfVar1 + iVar3)) {
          *(float *)(param_1 + 0x18) = *(float *)((int)pfVar1 + iVar3);
        }
      }
    }
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x2c);
      pfVar1 = *(float **)(iVar2 + 0x30);
      if (pfVar1 != (float *)0x0) {
        if (*pfVar1 < *(float *)(param_1 + 0x14)) {
          *(float *)(param_1 + 0x14) = *pfVar1;
        }
        iVar2 = (int)pfVar1[1] * (iVar3 + -1);
        if (*(float *)(param_1 + 0x18) < *(float *)((int)pfVar1 + iVar2)) {
          *(float *)(param_1 + 0x18) = *(float *)((int)pfVar1 + iVar2);
        }
      }
    }
    return;
  }
  FUN_00459c70(local_8,local_8 + 1);
  FUN_00459b91();
  return;
}


