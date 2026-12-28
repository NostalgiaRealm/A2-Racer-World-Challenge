
/* ==== FUN_0043d530 @ 0043d530 ==== 
 * signature: undefined FUN_0043d530(void)
 * body: 0043d530-0043d97e
 */

void __thiscall
FUN_0043d530(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            float *param_6,undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_74;
  float local_70;
  float local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00421ba0(param_2,param_4,&local_c4);
  FUN_00421ba0(*(int *)(&DAT_0063b9ec + (param_2 & 0xc)) + param_2,param_4,&local_54);
  FUN_00421ba0(param_3,param_5,&local_a4);
  FUN_00421ba0(*(int *)(&DAT_0063b9ec + (param_3 & 0xc)) + param_3,param_5,&local_64);
  local_20 = local_64 - local_a4;
  local_1c = local_60 - local_a0;
  local_18 = local_5c - local_9c;
  FUN_0041ee80();
  local_74 = local_54 - local_c4;
  local_70 = local_50 - local_c0;
  local_6c = local_4c - local_bc;
  FUN_0041ee80();
  FUN_0041ef30(&local_74,&local_20);
  local_44 = local_b4 * local_b4 + local_b0 * local_b0 + local_ac * local_ac;
  if (local_44 <= 1e-12) {
    param_6[0x15] = (float)((uint)param_6[0x15] & 0xfffffdff | 0x100);
    *param_7 = 0;
    param_7[1] = 0;
    param_7[2] = 0;
    *(undefined4 *)(param_1 + 0x58) = DAT_00663a20;
    param_6[8] = local_c4;
    param_6[9] = local_c0;
    param_6[10] = local_bc;
    *param_6 = 1.0;
    param_6[1] = 0.0;
    param_6[2] = 0.0;
    param_6[0x1e] = 0.0;
    param_6[0x1f] = 1.0;
    param_6[0x20] = 0.0;
  }
  else {
    FUN_0041ef30(&local_74,&local_b4);
    FUN_0041ef30(&local_20,&local_b4);
    fVar1 = local_84 * local_a4 + local_80 * local_a0 + local_7c * local_9c;
    fVar1 = (fVar1 - (local_84 * local_c4 + local_80 * local_c0 + local_7c * local_bc)) *
            (1.0 / (fVar1 - (local_84 * local_64 + local_80 * local_60 + local_7c * local_5c)));
    fVar2 = local_94 * local_c4 + local_90 * local_c0 + local_8c * local_bc;
    fVar2 = (fVar2 - (local_94 * local_a4 + local_90 * local_a0 + local_8c * local_9c)) *
            (1.0 / (fVar2 - (local_94 * local_54 + local_90 * local_50 + local_8c * local_4c)));
    FUN_0041edc0(&local_c4,&local_54,fVar2);
    FUN_0041edc0(&local_a4,&local_64,fVar1);
    local_40 = local_10 - local_30;
    local_3c = local_c - local_2c;
    local_38 = local_8 - local_28;
    fVar3 = (float10)FUN_0041f010();
    if (fVar3 <= (float10)1e-10) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      fVar3 = (float10)1.0 / SQRT((float10)local_44);
      *param_6 = (float)(fVar3 * (float10)local_b4);
      param_6[1] = (float)((float10)local_b0 * fVar3);
      local_38 = local_ac;
    }
    else {
      *(float *)(param_1 + 0x58) = (float)fVar3;
      fVar3 = (float10)1.0 / fVar3;
      *param_6 = (float)((float10)local_40 * fVar3);
      param_6[1] = (float)((float10)local_3c * fVar3);
    }
    param_6[2] = (float)((float10)local_38 * fVar3);
    param_6[0x1e] = local_74;
    param_6[0x1f] = local_70;
    param_6[0x20] = local_6c;
    param_6[8] = local_30;
    param_6[9] = local_2c;
    param_6[10] = local_28;
    if (((char)*(uint *)(param_1 + 0x60) == '\x01') &&
       ((((*(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffff00, fVar1 < 0.0 ||
          (1.0 < fVar1)) || (fVar2 < 0.0)) || (1.0 < fVar2)))) {
      param_6[0x15] = (float)((uint)param_6[0x15] & 0xfffffdff | 0x100);
      return;
    }
  }
  return;
}


