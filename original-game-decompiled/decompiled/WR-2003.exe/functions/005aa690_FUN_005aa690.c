
/* ==== FUN_005aa690 @ 005aa690 ==== 
 * signature: undefined FUN_005aa690(void)
 * body: 005aa690-005aa862
 */

undefined4 __fastcall FUN_005aa690(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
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
  local_14 = *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 300) =
       *(float *)(param_1 + 0x2c) * *pfVar1 +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0xe8) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0xec);
  FUN_005a9760(local_14,local_14 + *(float *)(param_1 + 0x138),
               *(float *)(param_1 + 0x13c) + *(float *)(param_1 + 0x120),&local_14,&local_10);
  fVar2 = *(float *)(param_1 + 0x108);
  if (local_14 <= fVar2) {
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(local_10 < 0.0) << 8 | (ushort)NAN(local_10) << 10 |
                     (ushort)(local_10 == 0.0) << 0xe);
    if (local_10 < 0.0 != 0) {
      local_10 = *(float *)(param_1 + 300) * *(float *)(param_1 + 0x22c) + local_10;
      uVar3 = CONCAT22(extraout_var,
                       (ushort)(local_10 < 0.0) << 8 | (ushort)NAN(local_10) << 10 |
                       (ushort)(local_10 == 0.0) << 0xe);
      if (local_10 < 0.0) {
        return uVar3;
      }
    }
  }
  else {
    local_14 = *(float *)(param_1 + 300) * *(float *)(param_1 + 0x22c) + local_14;
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(local_14 < fVar2) << 8 | (ushort)(NAN(local_14) || NAN(fVar2)) << 10 |
                     (ushort)(local_14 == fVar2) << 0xe);
    if (local_14 >= fVar2 && (local_14 == fVar2) == 0) {
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


