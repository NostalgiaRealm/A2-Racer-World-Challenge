
/* ==== FUN_005a9f20 @ 005a9f20 ==== 
 * signature: undefined FUN_005a9f20(void)
 * body: 005a9f20-005aa027
 */

undefined4 __fastcall FUN_005a9f20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar6;
  undefined4 uVar5;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x90) = fVar1;
  fVar2 = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x9c);
  *(float *)(param_1 + 0xb4) = fVar2;
  local_10 = *(float *)(param_1 + 0x1ac) - *(float *)(param_1 + 0x1a8);
  *(float *)(param_1 + 0x1b0) = local_10;
  fVar4 = *(float *)(param_1 + 0x10c);
  if (fVar4 < 0.0) {
    fVar3 = 0.0;
    local_c = fVar4;
  }
  else {
    local_c = 0.0;
    fVar3 = fVar4;
  }
  local_10 = local_10 + fVar1;
  fVar4 = fVar1;
  local_14 = fVar1;
  if (local_10 >= fVar1) {
    fVar4 = (float)((uint)CONCAT21((short)((uint)fVar1 >> 0x10),local_10 < fVar1) << 8);
    local_14 = local_10;
    local_10 = fVar1;
  }
  uVar6 = (undefined2)((uint)fVar4 >> 0x10);
  if (local_10 <= fVar3) {
    uVar5 = CONCAT22(uVar6,(ushort)(local_14 < local_c) << 8 |
                           (ushort)(NAN(local_14) || NAN(local_c)) << 10 |
                           (ushort)(local_14 == local_c) << 0xe);
    if (local_14 < local_c != 0) {
      local_14 = fVar2 * *(float *)(param_1 + 0x22c) + local_14;
      uVar5 = CONCAT22(uVar6,(ushort)(local_14 < local_c) << 8 |
                             (ushort)(NAN(local_14) || NAN(local_c)) << 10 |
                             (ushort)(local_14 == local_c) << 0xe);
      if (local_14 < local_c) {
        return uVar5;
      }
    }
  }
  else {
    local_10 = fVar2 * *(float *)(param_1 + 0x22c) + local_10;
    uVar5 = CONCAT22(uVar6,(ushort)(local_10 < fVar3) << 8 |
                           (ushort)(NAN(local_10) || NAN(fVar3)) << 10 |
                           (ushort)(local_10 == fVar3) << 0xe);
    if (local_10 >= fVar3 && (local_10 == fVar3) == 0) {
      return uVar5;
    }
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


