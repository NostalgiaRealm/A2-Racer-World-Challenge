
/* ==== FUN_004e71f0 @ 004e71f0 ==== 
 * signature: undefined FUN_004e71f0(void)
 * body: 004e71f0-004e7374
 */

int __fastcall FUN_004e71f0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar5 = 0;
  iVar3 = __ftol();
  local_8 = iVar3;
  local_4 = __ftol();
  piVar4 = &local_8;
  if (local_4 <= iVar3) {
    piVar4 = &local_4;
  }
  iVar3 = *piVar4;
  if ((*(char *)(param_1 + 0x1a8) == '\0') && ((int)(uint)*(ushort *)(param_1 + 0x274) < iVar3)) {
    if (((*(float *)(param_1 + 0x1e8) < *(float *)(param_1 + 0x110)) &&
        (*(float *)(param_1 + 0x1e8) != -1.0)) || (*(float *)(param_1 + 0x110) == -1.0)) {
      fVar1 = *(float *)(param_1 + 0x1e8) / (float)iVar3;
    }
    else {
      fVar1 = *(float *)(param_1 + 0x110) / (float)iVar3;
    }
    if (((0.0 < *(float *)(param_1 + 0x10c)) && (*(float *)(param_1 + 0x10c) < 10.0)) &&
       (fVar2 = *(float *)(param_1 + 0x10c) * *(float *)(param_1 + 0x100) +
                (1.0 / *(float *)(param_1 + 0x10c)) * (1.0 - *(float *)(param_1 + 0x100)),
       0.0 < fVar2)) {
      fVar1 = fVar1 / fVar2;
    }
    if (fVar1 < *(float *)(param_1 + 0x3c4)) {
      fVar1 = *(float *)(param_1 + 0x3c4);
    }
    if (fVar1 + *(float *)(param_1 + 0xf0) < *(float *)(param_1 + 0xf4)) {
      do {
        if (iVar3 <= (int)((uint)*(ushort *)(param_1 + 0x274) + iVar5)) {
          return iVar5;
        }
        iVar5 = iVar5 + 1;
        fVar2 = fVar1 + *(float *)(param_1 + 0xf0);
        *(float *)(param_1 + 0xf0) = fVar2;
      } while (fVar2 + fVar1 < *(float *)(param_1 + 0xf4));
    }
  }
  return iVar5;
}


