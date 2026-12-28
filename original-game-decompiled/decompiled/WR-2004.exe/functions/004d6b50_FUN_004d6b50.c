
/* ==== FUN_004d6b50 @ 004d6b50 ==== 
 * signature: undefined FUN_004d6b50(void)
 * body: 004d6b50-004d6c97
 */

void __thiscall FUN_004d6b50(int param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(float *)(param_1 + 0x4c) == -1.0) {
    return;
  }
  fVar1 = *param_2;
  bVar2 = true;
  if (*(float *)(param_1 + 0x4c) != -1.0) {
    if (*(float *)(param_1 + 0x50) == -1.0) {
      *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
      *(float *)(param_1 + 0x50) = fVar1 + *(float *)(param_1 + 0x4c);
    }
    else {
      if (fVar1 <= *(float *)(param_1 + 0x50)) {
        if (0.0 < *(float *)(param_1 + 0x4c)) {
          *(float *)(param_1 + 0x54) =
               (*(float *)(param_1 + 0x50) - fVar1) / *(float *)(param_1 + 0x4c);
          goto LAB_004d6bb9;
        }
      }
      else {
        bVar2 = false;
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
LAB_004d6bb9:
  *(bool *)(param_1 + 0x58) = bVar2;
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
    *(undefined1 *)(param_1 + 0x58) = 1;
    FUN_004d6420(param_1 + 0x20,*(undefined4 *)(param_1 + 0x44));
    return;
  }
  fVar1 = *(float *)(param_1 + 0x54);
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar3 = 1.0 - fVar1;
  local_c = fVar1 * *(float *)(param_1 + 0x2c) + fVar3 * *(float *)(param_1 + 0x20);
  local_8 = fVar1 * *(float *)(param_1 + 0x30) + fVar3 * *(float *)(param_1 + 0x24);
  local_4 = fVar1 * *(float *)(param_1 + 0x34) + fVar3 * *(float *)(param_1 + 0x28);
  FUN_004d6420(&local_c,fVar1 * *(float *)(param_1 + 0x48) + fVar3 * *(float *)(param_1 + 0x44));
  return;
}


