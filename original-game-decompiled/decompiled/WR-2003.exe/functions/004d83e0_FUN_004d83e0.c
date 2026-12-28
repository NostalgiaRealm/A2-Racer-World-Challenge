
/* ==== FUN_004d83e0 @ 004d83e0 ==== 
 * signature: undefined FUN_004d83e0(void)
 * body: 004d83e0-004d867c
 */

void __thiscall FUN_004d83e0(int param_1,char param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  float local_4;
  
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (*(char *)(DAT_00665798 + 0x40) != '\0') {
    if (param_2 == '\0') {
      FUN_004c8dc0(0);
      return;
    }
    FUN_004c8dc0(1);
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x6c);
    }
    fVar1 = 1.0 / *(float *)(*(int *)(*(int *)(param_3 + 0xc) + 0x5c) + 0x24);
    local_4 = *(float *)(iVar2 + 0x88);
    local_8 = *(float *)(iVar2 + 0x8c);
    local_30 = *(float *)(iVar2 + 0x84) * fVar1;
    local_2c = local_8 * fVar1;
    local_28 = local_4 * fVar1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x88) + 0x14);
    if (*(int *)(iVar2 + 0xa4) != *(int *)(*(int *)(iVar2 + 0xc0) + 0x84)) {
      local_18 = local_30;
      local_14 = local_2c;
      local_10 = local_28;
      FUN_00491410();
    }
    local_4 = *(float *)(iVar2 + 0x9c);
    local_8 = *(float *)(iVar2 + 0xa0);
    local_24 = *(float *)(iVar2 + 0x98) * fVar1;
    local_20 = local_8 * fVar1;
    local_1c = local_4 * fVar1;
    local_18 = local_24;
    local_14 = local_20;
    local_10 = local_1c;
    (**(code **)(**(int **)(param_1 + 0x244) + 8))(&local_30);
    (**(code **)(**(int **)(param_1 + 0x244) + 0xc))(&local_28);
    if ((0.5 < *(float *)(param_1 + 0xac)) || (*(char *)(param_1 + 0x2dd) == '\0')) {
      if ((0.5 < *(float *)(param_1 + 0xac)) && (*(char *)(param_1 + 0x2dd) == '\0')) {
        iVar2 = *(int *)(param_1 + 0x244);
        *(undefined1 *)(param_1 + 0x2dd) = 1;
        if (((((*(char *)(iVar2 + 4) != '\0') && (*(char *)(iVar2 + 0xd4) != '\0')) &&
             (*(char *)(iVar2 + 0xd5) == '\0')) &&
            ((*(char *)(iVar2 + 0xd6) == '\0' && (*(char *)(iVar2 + 0xdf) != '\0')))) &&
           ((*(char *)(iVar2 + 0xcc) != '\0' && (*(int *)(iVar2 + 0xd0) == 0)))) {
          *(undefined4 *)(iVar2 + 0xd0) = 1;
          FUN_004b1940(0);
        }
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x244);
      *(undefined1 *)(param_1 + 0x2dd) = 0;
      if (((*(char *)(iVar2 + 4) != '\0') && (*(char *)(iVar2 + 0xd4) != '\0')) &&
         ((*(char *)(iVar2 + 0xd5) == '\0' &&
          ((*(char *)(iVar2 + 0xd6) == '\0' && (*(char *)(iVar2 + 0xdf) != '\0')))))) {
        FUN_004c9880();
      }
    }
    (**(code **)(**(int **)(param_1 + 0x244) + 4))(param_3);
  }
  return;
}


