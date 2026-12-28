
/* ==== FUN_005a3640 @ 005a3640 ==== 
 * signature: undefined FUN_005a3640(void)
 * body: 005a3640-005a3814
 */

undefined4 __fastcall FUN_005a3640(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0x108) =
       *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd8) +
       *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0xdc) +
       *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xe0);
  local_c = *(float *)(param_1 + 200) * *(float *)(param_1 + 0xdc) -
            *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xc4);
  local_8 = *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xc0) -
            *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 200);
  *pfVar1 = local_c;
  *(float *)(param_1 + 0xe8) = local_8;
  local_4 = *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xc4) -
            *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0xc0);
  *(float *)(param_1 + 0xec) = local_4;
  *(float *)(param_1 + 0x138) =
       *(float *)(param_1 + 0x15c) * *pfVar1 +
       *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0xe8) +
       *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0xec);
  *(float *)(param_1 + 0x13c) =
       *pfVar1 * *(float *)(param_1 + 0x168) +
       *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0xe8) +
       *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0xec);
  *(float *)(param_1 + 0x120) =
       *(float *)(param_1 + 0x20) * *pfVar1 +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0xe8) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0xec);
  local_10 = *(float *)(param_1 + 0x2c) * *pfVar1 +
             *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0xe8) +
             *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0xec);
  *(float *)(param_1 + 300) = local_10;
  FUN_005a2700(*(undefined4 *)(param_1 + 0x120),
               *(float *)(param_1 + 0x138) + *(float *)(param_1 + 0x120),
               *(float *)(param_1 + 0x13c) + *(float *)(param_1 + 0x120),&local_18,&local_14);
  fVar2 = *(float *)(param_1 + 0x108);
  if (local_18 <= fVar2) {
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(local_14 < 0.0) << 8 | (ushort)NAN(local_14) << 10 |
                     (ushort)(local_14 == 0.0) << 0xe);
    if (local_14 < 0.0) {
      local_14 = local_10 * *(float *)(param_1 + 0x22c) + local_14;
      uVar3 = CONCAT22(extraout_var,
                       (ushort)(local_14 < 0.0) << 8 | (ushort)NAN(local_14) << 10 |
                       (ushort)(local_14 == 0.0) << 0xe);
      if (local_14 < 0.0) {
        return uVar3;
      }
    }
  }
  else {
    local_18 = local_10 * *(float *)(param_1 + 0x22c) + local_18;
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(local_18 < fVar2) << 8 | (ushort)(NAN(local_18) || NAN(fVar2)) << 10 |
                     (ushort)(local_18 == fVar2) << 0xe);
    if (local_18 >= fVar2 && (local_18 == fVar2) == 0) {
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


