
/* ==== FUN_005af890 @ 005af890 ==== 
 * signature: undefined FUN_005af890(void)
 * body: 005af890-005afaa3
 */

void __thiscall FUN_005af890(undefined4 *param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  undefined1 local_4c [12];
  undefined1 local_40 [12];
  float local_34;
  undefined1 local_30 [12];
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 < 1) {
    *param_1 = DAT_00658938;
    param_1[1] = DAT_0065893c;
    param_1[2] = DAT_00658940;
    param_1[3] = 0;
  }
  else {
    local_24 = *param_3;
    local_20 = param_3[1];
    local_1c = param_3[2];
    local_14 = local_24;
    local_10 = local_20;
    local_c = local_1c;
    for (local_18 = 1; local_18 < param_2; local_18 = local_18 + 1) {
      if (param_3[local_18 * 3] < local_14) {
        local_14 = param_3[local_18 * 3];
      }
      if (param_3[local_18 * 3 + 1] < local_10) {
        local_10 = param_3[local_18 * 3 + 1];
      }
      if (param_3[local_18 * 3 + 2] < local_c) {
        local_c = param_3[local_18 * 3 + 2];
      }
      if (local_24 < param_3[local_18 * 3]) {
        local_24 = param_3[local_18 * 3];
      }
      if (local_20 < param_3[local_18 * 3 + 1]) {
        local_20 = param_3[local_18 * 3 + 1];
      }
      if (local_1c < param_3[local_18 * 3 + 2]) {
        local_1c = param_3[local_18 * 3 + 2];
      }
    }
    uVar1 = FUN_00411d90(local_40,&local_24);
    puVar2 = (undefined4 *)FUN_004095a0(local_4c,0x3f000000,uVar1);
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
    local_8 = 0.0;
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      FUN_00409570(local_30,param_1);
      fVar3 = (float10)FUN_00451ed0(local_30);
      local_34 = (float)fVar3;
      if (local_8 < local_34) {
        local_8 = local_34;
      }
    }
    fVar3 = (float10)FUN_005afab0(local_8);
    param_1[3] = (float)fVar3;
  }
  return;
}


