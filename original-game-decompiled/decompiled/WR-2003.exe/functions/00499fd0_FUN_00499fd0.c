
/* ==== FUN_00499fd0 @ 00499fd0 ==== 
 * signature: undefined FUN_00499fd0(void)
 * body: 00499fd0-0049a278
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00499fd0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  undefined4 *local_c;
  undefined4 *local_8;
  float local_4;
  
  local_8 = (undefined4 *)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 2);
  fVar3 = (float)*(int *)(param_1 + 0x7c) /
          (float)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 2) - 1.0;
  *(float *)(param_1 + 0xe4) = fVar3;
  local_4 = 1.0 - (float)*(int *)(param_1 + 0x80) /
                  (float)((*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4)) / 2);
  *(float *)(param_1 + 0xe8) = local_4;
  *(float *)(param_1 + 0xec) = (float)*(int *)(param_1 + 0x84) / (float)(int)local_8 - 1.0;
  local_c = (undefined4 *)((_DAT_0064137c * *(float *)(param_1 + 0x100) + 1.0) * fVar3);
  if (-1.0 <= (float)local_c) {
    if (1.0 < (float)local_c) {
      local_c = (undefined4 *)0x3f800000;
    }
  }
  else {
    local_c = (undefined4 *)0xbf800000;
  }
  *(undefined4 **)(param_1 + 0xe4) = local_c;
  fVar3 = (_DAT_0064137c * *(float *)(param_1 + 0x100) + 1.0) * local_4;
  if (-1.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = -1.0;
  }
  *(float *)(param_1 + 0xe8) = fVar3;
  FUN_00498900(&local_8,0);
  pfVar1 = (float *)(local_8 + 6);
  local_8[5] = local_8[6];
  local_8[4] = local_c;
  fVar4 = (float10)FUN_00499a00(local_c,0x3a83126f);
  local_4 = (float)fVar4;
  fVar4 = (float10)FUN_00499a80(local_4,0x3a83126f);
  *pfVar1 = (float)fVar4;
  if (local_8 != (undefined4 *)0x0) {
    iVar2 = local_8[1];
    local_8[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  local_8 = *(undefined4 **)(param_1 + 0xe8);
  FUN_00498900(&local_c,1);
  pfVar1 = (float *)(local_c + 6);
  local_c[4] = local_8;
  local_c[5] = local_c[6];
  fVar4 = (float10)FUN_00499a00(local_8,0x3a83126f);
  local_4 = (float)fVar4;
  fVar4 = (float10)FUN_00499a80(local_4,0x3a83126f);
  *pfVar1 = (float)fVar4;
  if (local_c != (undefined4 *)0x0) {
    iVar2 = local_c[1];
    local_c[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
      (**(code **)*local_c)(1);
    }
  }
  local_8 = *(undefined4 **)(param_1 + 0xec);
  FUN_00498900(&local_c,2);
  pfVar1 = (float *)(local_c + 6);
  local_c[5] = local_c[6];
  local_c[4] = local_8;
  fVar4 = (float10)FUN_00499a00(local_8,0x3a83126f);
  local_4 = (float)fVar4;
  fVar4 = (float10)FUN_00499a80(local_4,0x3a83126f);
  *pfVar1 = (float)fVar4;
  if (local_c != (undefined4 *)0x0) {
    iVar2 = local_c[1];
    local_c[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
      (**(code **)*local_c)(1);
    }
  }
  FUN_00499d50();
  return;
}


