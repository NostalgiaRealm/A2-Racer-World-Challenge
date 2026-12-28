
/* ==== FUN_00438cc0 @ 00438cc0 ==== 
 * signature: undefined FUN_00438cc0(void)
 * body: 00438cc0-0043913c
 */

void __thiscall FUN_00438cc0(float *param_1,float *param_2,int param_3)

{
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  FUN_0041f970(param_1[0x3d],local_20);
  FUN_0041f970(param_1[0x3e],local_10);
  local_d4 = *param_2 * -1.0;
  local_d0 = param_2[1] * -1.0;
  local_cc = param_2[2] * -1.0;
  local_90 = param_1[9];
  local_8c = param_1[10];
  local_88 = param_1[0xb];
  local_a0 = param_1[0x11];
  local_9c = param_1[0x12];
  local_98 = param_1[0x13];
  FUN_00435170(param_1[0x3d],&local_a0,&local_90,&local_60);
  local_90 = param_1[0xd];
  local_8c = param_1[0xe];
  local_88 = param_1[0xf];
  local_a0 = param_1[0x15];
  local_9c = param_1[0x16];
  local_98 = param_1[0x17];
  FUN_00435170(param_1[0x3e],&local_a0,&local_90,&local_30);
  local_c4 = (local_30 - local_60) * local_d4 +
             (local_2c - local_5c) * local_d0 + (local_28 - local_58) * local_cc;
  if ((param_3 == 1) && (0.0 < local_c4)) {
    local_c4 = 0.0;
  }
  local_c4 = *param_1 - local_c4;
  if (0.0 <= local_c4) {
    local_e4 = local_d4;
    local_e8 = 0.0;
    local_e0 = local_d0;
    local_dc = local_cc;
    if ((*(byte *)param_1[0x3c] & 0xc) == 0) {
      FUN_0041fa70(&local_e4,local_80);
      FUN_00436450(param_1[0x3e],local_80,&local_e4,local_70,local_40);
      FUN_00435170(param_1[0x3e],local_70,local_40,&local_b0);
      local_e8 = local_b0 * local_e4 + local_e0 * local_ac + local_dc * local_a8;
    }
    if ((*(byte *)param_1[0x3b] & 0xc) == 0) {
      local_e0 = local_e0 * -1.0;
      local_dc = local_dc * -1.0;
      local_e4 = local_e4 * -1.0;
      FUN_0041fa70(&local_e4,local_80);
      FUN_00436450(param_1[0x3d],local_80,&local_e4,local_70,local_40);
      FUN_00435170(param_1[0x3d],local_70,local_40,&local_b0);
      local_e8 = local_b0 * local_e4 + local_e0 * local_ac + local_dc * local_a8 + local_e8;
    }
    local_e8 = local_c4 / local_e8;
    if (0.0 <= local_e8) {
      if ((*(byte *)param_1[0x3b] & 0xc) == 0) {
        local_b8 = -local_e8;
        local_c0 = local_d4 * local_b8;
        local_bc = local_d0 * local_b8;
        local_b8 = local_cc * local_b8;
        FUN_0041fa70(&local_c0,local_50);
        FUN_00436450(param_1[0x3d],local_50,&local_c0,param_1 + 0x21,param_1 + 0x19);
        param_1[9] = param_1[0x19] + param_1[9];
        param_1[10] = param_1[0x1a] + param_1[10];
        param_1[0xb] = param_1[0x1b] + param_1[0xb];
        param_1[0x11] = param_1[0x21] + param_1[0x11];
        param_1[0x12] = param_1[0x22] + param_1[0x12];
        param_1[0x13] = param_1[0x23] + param_1[0x13];
      }
      if ((*(byte *)param_1[0x3c] & 0xc) == 0) {
        local_c0 = local_d4 * local_e8;
        local_bc = local_d0 * local_e8;
        local_b8 = local_cc * local_e8;
        FUN_0041fa70(&local_c0,local_50);
        FUN_00436450(param_1[0x3e],local_50,&local_c0,param_1 + 0x25,param_1 + 0x1d);
        param_1[0xd] = param_1[0x1d] + param_1[0xd];
        param_1[0xe] = param_1[0x1e] + param_1[0xe];
        param_1[0xf] = param_1[0x1f] + param_1[0xf];
        param_1[0x15] = param_1[0x25] + param_1[0x15];
        param_1[0x16] = param_1[0x26] + param_1[0x16];
        param_1[0x17] = param_1[0x27] + param_1[0x17];
      }
    }
  }
  return;
}


