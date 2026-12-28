
/* ==== FUN_005afac0 @ 005afac0 ==== 
 * signature: undefined FUN_005afac0(void)
 * body: 005afac0-005afc64
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005afac0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  FUN_00409570(local_10,param_2);
  fVar3 = (float10)FUN_00451ed0(local_10);
  local_24 = (float)fVar3;
  local_20 = (float)param_2[3] - (float)param_1[3];
  local_18 = local_20 * local_20;
  if (local_20 < 0.0) {
    if (local_18 < local_24) {
      fVar3 = (float10)FUN_005afab0(local_24);
      local_14 = (float)fVar3;
      if (_DAT_006436e4 < local_14) {
        local_1c = (local_14 - local_20) / (local_14 * 2.0);
        uVar1 = FUN_004095a0(local_48,local_1c,local_10);
        puVar2 = (undefined4 *)FUN_00411d90(local_54,uVar1);
        *param_1 = *puVar2;
        param_1[1] = puVar2[1];
        param_1[2] = puVar2[2];
      }
      param_1[3] = (local_14 + (float)param_2[3] + (float)param_1[3]) * 0.5;
    }
  }
  else if (local_18 < local_24) {
    fVar3 = (float10)FUN_005afab0(local_24);
    local_14 = (float)fVar3;
    if (_DAT_006436e4 < local_14) {
      local_1c = (local_14 - local_20) / (local_14 * 2.0);
      uVar1 = FUN_004095a0(local_30,local_1c,local_10);
      puVar2 = (undefined4 *)FUN_00411d90(local_3c,uVar1);
      *param_1 = *puVar2;
      param_1[1] = puVar2[1];
      param_1[2] = puVar2[2];
    }
    param_1[3] = (local_14 + (float)param_2[3] + (float)param_1[3]) * 0.5;
  }
  else {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
  }
  return;
}


