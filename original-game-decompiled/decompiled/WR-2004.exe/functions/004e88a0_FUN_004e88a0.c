
/* ==== FUN_004e88a0 @ 004e88a0 ==== 
 * signature: undefined FUN_004e88a0(void)
 * body: 004e88a0-004e895f
 */

void __thiscall FUN_004e88a0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    if (((*(int *)(param_1 + 0x98) != 0) &&
        (fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0xa4),
        *(float *)(param_1 + 0xa4) = fVar1, *(float *)(param_1 + 0xa0) < fVar1)) &&
       (0.0 <= *(float *)(param_1 + 0xa0))) {
      FUN_004aefc0();
    }
    if (*(int *)(param_1 + 0x98) != 0) {
      if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x6c);
      }
      local_4 = *(float *)(iVar2 + 0x8c) * 0.1;
      local_8 = *(float *)(iVar2 + 0x88) * 0.1;
      local_c = *(float *)(iVar2 + 0x84) * 0.1;
      FUN_004af140(&local_c);
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049d430(param_1);
  }
  return;
}


