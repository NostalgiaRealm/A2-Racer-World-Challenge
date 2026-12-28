
/* ==== FUN_005a2a80 @ 005a2a80 ==== 
 * signature: undefined FUN_005a2a80(void)
 * body: 005a2a80-005a2c22
 */

undefined4 __fastcall FUN_005a2a80(int param_1)

{
  float *pfVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_1 + 0xd8);
  local_c = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xc4) -
            *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 200);
  local_8 = *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 200) -
            *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0xd4);
  *pfVar1 = local_c;
  *(float *)(param_1 + 0xdc) = local_8;
  local_4 = *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0xd0) -
            *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0xc4);
  *(float *)(param_1 + 0xe0) = local_4;
  *(float *)(param_1 + 0x10c) =
       *pfVar1 * *(float *)(param_1 + 0x15c) +
       *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0xdc) +
       *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0x110) =
       *(float *)(param_1 + 0x168) * *pfVar1 +
       *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0xdc) +
       *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0x118) =
       *pfVar1 * *(float *)(param_1 + 0x20) +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0xdc) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0xe0);
  local_10 = *(float *)(param_1 + 0x2c) * *pfVar1 +
             *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0xdc) +
             *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0x11c) = local_10;
  FUN_005a2700(*(undefined4 *)(param_1 + 0x118),
               *(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x10c),
               *(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x110),&local_18,&local_14);
  if (local_18 <= 0.0) {
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(local_14 < 0.0) << 8 | (ushort)NAN(local_14) << 10 |
                     (ushort)(local_14 == 0.0) << 0xe);
    if (local_14 < 0.0) {
      local_14 = local_10 * *(float *)(param_1 + 0x22c) + local_14;
      uVar2 = CONCAT22(extraout_var,
                       (ushort)(local_14 < 0.0) << 8 | (ushort)NAN(local_14) << 10 |
                       (ushort)(local_14 == 0.0) << 0xe);
      if (local_14 < 0.0) {
        return uVar2;
      }
    }
  }
  else {
    local_18 = local_10 * *(float *)(param_1 + 0x22c) + local_18;
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(local_18 < 0.0) << 8 | (ushort)NAN(local_18) << 10 |
                     (ushort)(local_18 == 0.0) << 0xe);
    if (local_18 >= 0.0 && (local_18 == 0.0) == 0) {
      return uVar2;
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


