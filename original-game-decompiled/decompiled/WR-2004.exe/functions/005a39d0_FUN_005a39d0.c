
/* ==== FUN_005a39d0 @ 005a39d0 ==== 
 * signature: undefined FUN_005a39d0(void)
 * body: 005a39d0-005a3ac8
 */

undefined4 __fastcall FUN_005a39d0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x150) = fVar1;
  fVar2 = *(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x13c);
  *(float *)(param_1 + 0x154) = fVar2;
  local_c = *(float *)(param_1 + 0x124) - *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 0x128) = local_c;
  local_4 = *(float *)(param_1 + 0x130) - *(float *)(param_1 + 300);
  *(float *)(param_1 + 0x134) = local_4;
  FUN_005a2700(local_c,local_c + fVar1,local_c + fVar2,&local_c,&local_8);
  fVar1 = -*(float *)(param_1 + 0x108);
  if (local_c <= 0.0) {
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(local_8 < fVar1) << 8 | (ushort)(NAN(local_8) || NAN(fVar1)) << 10 |
                     (ushort)(local_8 == fVar1) << 0xe);
    if (local_8 < fVar1) {
      local_8 = local_4 * *(float *)(param_1 + 0x22c) + local_8;
      uVar3 = CONCAT22(extraout_var,
                       (ushort)(local_8 < fVar1) << 8 | (ushort)(NAN(local_8) || NAN(fVar1)) << 10 |
                       (ushort)(local_8 == fVar1) << 0xe);
      if (local_8 < fVar1) {
        return uVar3;
      }
    }
  }
  else {
    local_c = local_4 * *(float *)(param_1 + 0x22c) + local_c;
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(local_c < 0.0) << 8 | (ushort)NAN(local_c) << 10 |
                     (ushort)(local_c == 0.0) << 0xe);
    if (local_c >= 0.0 && (local_c == 0.0) == 0) {
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


