
/* ==== FUN_005185f0 @ 005185f0 ==== 
 * signature: undefined FUN_005185f0(void)
 * body: 005185f0-0051876b
 */

void __thiscall FUN_005185f0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float local_4;
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    local_4 = 1.0;
    if (*(short *)(param_1 + 0x8c) != 0) {
      local_4 = *(float *)(**(int **)(param_1 + 0x88) + 0xc);
    }
    iVar1 = *(int *)(param_1 + 0xac);
    if (iVar1 == 4) {
      if (*param_2 != *(float *)(param_1 + 0xa8)) {
        *(float *)(param_1 + 0xa8) = *param_2;
        FUN_005184f0(*(undefined4 *)(param_1 + 0xa8));
        return;
      }
    }
    else {
      fVar2 = param_2[1];
      if (iVar1 == 0) {
        fVar2 = fVar2 + *(float *)(param_1 + 0xa8);
        *(float *)(param_1 + 0xa8) = fVar2;
        if (*(float *)(param_1 + 0xb4) <= fVar2 * local_4) {
          *(undefined4 *)(param_1 + 0xac) = 3;
          *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xb4) / local_4;
          FUN_005184f0(*(undefined4 *)(param_1 + 0xa8));
          return;
        }
      }
      else if (iVar1 == 1) {
        fVar2 = *(float *)(param_1 + 0xa8) - fVar2;
        *(float *)(param_1 + 0xa8) = fVar2;
        if (fVar2 * local_4 <= *(float *)(param_1 + 0xb0)) {
          *(undefined4 *)(param_1 + 0xac) = 3;
          *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xb0) / local_4;
          FUN_005184f0(*(undefined4 *)(param_1 + 0xa8));
          return;
        }
      }
      else if (iVar1 == 2) {
        fVar2 = fVar2 + *(float *)(param_1 + 0xa8);
        *(float *)(param_1 + 0xa8) = fVar2;
        if (*(float *)(param_1 + 0xb4) <= fVar2 * local_4) {
          fVar2 = *(float *)(param_1 + 0xa8);
          do {
            fVar2 = fVar2 - (*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xb0)) / local_4;
          } while (*(float *)(param_1 + 0xb4) <= fVar2 * local_4);
          *(float *)(param_1 + 0xa8) = fVar2;
        }
      }
    }
    FUN_005184f0(*(undefined4 *)(param_1 + 0xa8));
  }
  return;
}


