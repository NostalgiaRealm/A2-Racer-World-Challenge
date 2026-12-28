
/* ==== FUN_005aa870 @ 005aa870 ==== 
 * signature: undefined FUN_005aa870(void)
 * body: 005aa870-005aaa18
 */

undefined4 __fastcall FUN_005aa870(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  float local_18;
  float local_14 [2];
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_1 + 0xf0);
  local_c = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xdc) -
            *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xe0);
  local_8 = *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0xe0) -
            *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd4);
  *pfVar1 = local_c;
  *(float *)(param_1 + 0xf4) = local_8;
  local_4 = *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd0) -
            *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0xdc);
  *(float *)(param_1 + 0xf8) = local_4;
  *(float *)(param_1 + 0x144) =
       *pfVar1 * *(float *)(param_1 + 0x15c) +
       *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0x148) =
       *(float *)(param_1 + 0x168) * *pfVar1 +
       *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0x124) =
       *pfVar1 * *(float *)(param_1 + 0x20) +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0xf8);
  local_18 = *(float *)(param_1 + 0x124);
  *(float *)(param_1 + 0x130) =
       *(float *)(param_1 + 0x2c) * *pfVar1 +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0xf4) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0xf8);
  FUN_005a9760(local_18,local_18 + *(float *)(param_1 + 0x144),
               *(float *)(param_1 + 0x148) + *(float *)(param_1 + 0x124),&local_18,local_14);
  fVar2 = -*(float *)(param_1 + 0x108);
  if (local_18 <= 0.0) {
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(local_14[0] < fVar2) << 8 |
                     (ushort)(NAN(local_14[0]) || NAN(fVar2)) << 10 |
                     (ushort)(local_14[0] == fVar2) << 0xe);
    if (local_14[0] < fVar2 != 0) {
      local_14[0] = *(float *)(param_1 + 0x130) * *(float *)(param_1 + 0x22c) + local_14[0];
      uVar3 = CONCAT22(extraout_var,
                       (ushort)(local_14[0] < fVar2) << 8 |
                       (ushort)(NAN(local_14[0]) || NAN(fVar2)) << 10 |
                       (ushort)(local_14[0] == fVar2) << 0xe);
      if (local_14[0] < fVar2) {
        return uVar3;
      }
    }
  }
  else {
    local_18 = *(float *)(param_1 + 0x130) * *(float *)(param_1 + 0x22c) + local_18;
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(local_18 < 0.0) << 8 | (ushort)NAN(local_18) << 10 |
                     (ushort)(local_18 == 0.0) << 0xe);
    if (local_18 >= 0.0 && (local_18 == 0.0) == 0) {
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


