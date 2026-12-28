
/* ==== FUN_00497a60 @ 00497a60 ==== 
 * signature: undefined FUN_00497a60(void)
 * body: 00497a60-00497cea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00497a60(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float local_c;
  undefined4 *local_8;
  float local_4;
  
  local_8 = (undefined4 *)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 2);
  local_c = (float)*(int *)(param_1 + 0x7c) /
            (float)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 2) - 1.0;
  *(float *)(param_1 + 0xe4) = local_c;
  local_4 = 1.0 - (float)*(int *)(param_1 + 0x80) /
                  (float)((*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4)) / 2);
  *(float *)(param_1 + 0xe8) = local_4;
  *(float *)(param_1 + 0xec) = (float)*(int *)(param_1 + 0x84) / (float)(int)local_8 - 1.0;
  local_c = (_DAT_00633050 * *(float *)(param_1 + 0x100) + 1.0) * local_c;
  if (-1.0 <= local_c) {
    if (1.0 < local_c) {
      local_c = 1.0;
    }
  }
  else {
    local_c = -1.0;
  }
  *(float *)(param_1 + 0xe4) = local_c;
  fVar3 = (_DAT_00633050 * *(float *)(param_1 + 0x100) + 1.0) * local_4;
  if (-1.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = -1.0;
  }
  *(float *)(param_1 + 0xe8) = fVar3;
  FUN_00496570(&local_8,0);
  pfVar1 = (float *)(local_8 + 6);
  local_8[5] = local_8[6];
  local_8[4] = local_c;
  fVar4 = (float10)FUN_004975c0(local_c,0x3a83126f);
  local_4 = (float)fVar4;
  fVar4 = (float10)FUN_00497640(local_4,0x3a83126f);
  *pfVar1 = (float)fVar4;
  if (local_8 != (undefined4 *)0x0) {
    iVar2 = local_8[1];
    local_8[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  local_4 = *(float *)(param_1 + 0xe8);
  fVar4 = (float10)FUN_00496570(&local_8,1);
  local_8[4] = (float)fVar4;
  pfVar1 = (float *)(local_8 + 6);
  local_8[5] = local_8[6];
  fVar4 = (float10)FUN_004975c0(local_4,0x3a83126f);
  local_4 = (float)fVar4;
  fVar4 = (float10)FUN_00497640(local_4,0x3a83126f);
  *pfVar1 = (float)fVar4;
  if (local_8 != (undefined4 *)0x0) {
    iVar2 = local_8[1];
    local_8[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  local_4 = *(float *)(param_1 + 0xec);
  fVar4 = (float10)FUN_00496570(&local_8,2);
  local_8[4] = (float)fVar4;
  pfVar1 = (float *)(local_8 + 6);
  local_8[5] = local_8[6];
  fVar4 = (float10)FUN_004975c0(local_4,0x3a83126f);
  local_4 = (float)fVar4;
  fVar4 = (float10)FUN_00497640(local_4,0x3a83126f);
  *pfVar1 = (float)fVar4;
  if (local_8 != (undefined4 *)0x0) {
    iVar2 = local_8[1];
    local_8[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  FUN_00497810();
  return;
}


