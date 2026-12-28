
/* ==== FUN_00439a90 @ 00439a90 ==== 
 * signature: undefined FUN_00439a90(void)
 * body: 00439a90-00439c84
 */

void __thiscall FUN_00439a90(int param_1,float param_2)

{
  float *pfVar1;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = *(float *)(param_1 + 0xb8) * param_2;
  local_18 = *(float *)(param_1 + 0xbc) * param_2;
  local_20 = *(float *)(param_1 + 0xb4) * param_2;
  if ((**(byte **)(param_1 + 0xec) & 0xc) == 0) {
    pfVar1 = *(float **)(param_1 + 0x1c);
    local_10 = *pfVar1 * local_20 + pfVar1[4] * local_1c + pfVar1[8] * local_18;
    local_c = pfVar1[1] * local_20 + pfVar1[5] * local_1c + pfVar1[9] * local_18;
    local_8 = pfVar1[2] * local_20 + pfVar1[6] * local_1c + pfVar1[10] * local_18;
    FUN_00436450(*(undefined4 *)(param_1 + 0xf4),&local_10,&local_20,param_1 + 0x84,param_1 + 100);
    FUN_00435140(param_1 + 0x24,param_1 + 100);
    FUN_00435140(param_1 + 0x44,param_1 + 0x84);
  }
  if ((**(byte **)(param_1 + 0xf0) & 0xc) == 0) {
    pfVar1 = *(float **)(param_1 + 0x20);
    local_1c = local_1c * -1.0;
    local_18 = local_18 * -1.0;
    local_20 = local_20 * -1.0;
    local_10 = *pfVar1 * local_20 + pfVar1[4] * local_1c + pfVar1[8] * local_18;
    local_c = pfVar1[1] * local_20 + pfVar1[5] * local_1c + pfVar1[9] * local_18;
    local_8 = pfVar1[2] * local_20 + pfVar1[6] * local_1c + pfVar1[10] * local_18;
    FUN_00436450(*(undefined4 *)(param_1 + 0xf8),&local_10,&local_20,(float *)(param_1 + 0x94),
                 param_1 + 0x74);
    FUN_00435140(param_1 + 0x34,param_1 + 0x74);
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x94) + *(float *)(param_1 + 0x54);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x58);
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x9c) + *(float *)(param_1 + 0x5c);
  }
  return;
}


