
/* ==== FUN_004dab80 @ 004dab80 ==== 
 * signature: undefined FUN_004dab80(void)
 * body: 004dab80-004dacd0
 */

void __thiscall FUN_004dab80(int param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(float *)(param_1 + 0x4c) != -1.0) {
    fVar1 = *param_2;
    bVar2 = true;
    if (*(float *)(param_1 + 0x4c) != -1.0) {
      if (*(float *)(param_1 + 0x50) == -1.0) {
        *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
        *(float *)(param_1 + 0x50) = fVar1 + *(float *)(param_1 + 0x4c);
      }
      else if (fVar1 <= *(float *)(param_1 + 0x50)) {
        if (*(float *)(param_1 + 0x4c) <= 0.0) {
          *(undefined4 *)(param_1 + 0x54) = 0;
        }
        else {
          *(float *)(param_1 + 0x54) =
               (*(float *)(param_1 + 0x50) - fVar1) / *(float *)(param_1 + 0x4c);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x54) = 0;
        bVar2 = false;
      }
    }
    *(bool *)(param_1 + 0x58) = bVar2;
    if (bVar2) {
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
      FUN_004da460(&local_c,fVar1 * *(float *)(param_1 + 0x48) + fVar3 * *(float *)(param_1 + 0x44))
      ;
      return;
    }
    *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
    *(undefined1 *)(param_1 + 0x58) = 1;
    FUN_004da460(param_1 + 0x20,*(undefined4 *)(param_1 + 0x44));
  }
  return;
}


