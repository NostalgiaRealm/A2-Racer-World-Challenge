
/* ==== FUN_004d82a0 @ 004d82a0 ==== 
 * signature: undefined FUN_004d82a0(void)
 * body: 004d82a0-004d83e5
 */

float10 __thiscall FUN_004d82a0(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_4;
  
  iVar4 = 0;
  local_4 = 0.0;
  if (*(short *)(param_1 + 5) != 0) {
    iVar5 = 0;
    iVar3 = DAT_0065739c;
    do {
      fVar1 = *param_2 - *(float *)(*(int *)(param_1 + 1) + 0xc + iVar5);
      pfVar2 = (float *)(*(int *)(param_1 + 1) + iVar5);
      fVar1 = fVar1 * fVar1 +
              (param_2[1] - pfVar2[4]) * (param_2[1] - pfVar2[4]) +
              (param_2[2] - pfVar2[5]) * (param_2[2] - pfVar2[5]);
      if (fVar1 < *pfVar2) {
        if (iVar3 == 0) {
          iVar3 = thunk_FUN_00479a60(0x38);
          if (iVar3 == 0) {
            iVar3 = 0;
            DAT_0065739c = iVar3;
          }
          else {
            iVar3 = FUN_004c91d0();
            DAT_0065739c = iVar3;
          }
        }
        if (*(char *)(iVar3 + 9) == '\0') {
          fVar1 = 1.0 - fVar1 / *(float *)(*(int *)(param_1 + 1) + iVar5);
          fVar1 = fVar1 + fVar1;
          if (fVar1 <= 1.0) {
            if (fVar1 < 0.0) {
              fVar1 = 0.0;
            }
          }
          else {
            fVar1 = 1.0;
          }
        }
        else {
          fVar1 = 1.0;
        }
        local_4 = *(float *)(*(int *)(param_1 + 1) + 4 + iVar5) * fVar1 + local_4;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x1c;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 5));
    if (1.0 < local_4) {
      return (float10)1.0;
    }
    if (local_4 < 0.0) {
      return (float10)0.0;
    }
  }
  return (float10)local_4;
}


