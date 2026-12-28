
/* ==== FUN_005aa030 @ 005aa030 ==== 
 * signature: undefined FUN_005aa030(void)
 * body: 005aa030-005aa123
 */

undefined4 __fastcall FUN_005aa030(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar6;
  undefined4 uVar5;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = *(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x7c);
  *(float *)(param_1 + 0x94) = fVar1;
  fVar2 = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa0);
  *(float *)(param_1 + 0xb8) = fVar2;
  fVar4 = *(float *)(param_1 + 0x110);
  if (fVar4 < 0.0) {
    fVar3 = 0.0;
    local_8 = fVar4;
  }
  else {
    local_8 = 0.0;
    fVar3 = fVar4;
  }
  local_c = fVar1 - *(float *)(param_1 + 0x1b0);
  fVar4 = fVar1;
  local_10 = fVar1;
  if (local_c >= fVar1) {
    fVar4 = (float)((uint)CONCAT21((short)((uint)fVar1 >> 0x10),local_c < fVar1) << 8);
    local_10 = local_c;
    local_c = fVar1;
  }
  uVar6 = (undefined2)((uint)fVar4 >> 0x10);
  if (local_c <= fVar3) {
    uVar5 = CONCAT22(uVar6,(ushort)(local_10 < local_8) << 8 |
                           (ushort)(NAN(local_10) || NAN(local_8)) << 10 |
                           (ushort)(local_10 == local_8) << 0xe);
    if (local_10 < local_8 != 0) {
      local_10 = fVar2 * *(float *)(param_1 + 0x22c) + local_10;
      uVar5 = CONCAT22(uVar6,(ushort)(local_10 < local_8) << 8 |
                             (ushort)(NAN(local_10) || NAN(local_8)) << 10 |
                             (ushort)(local_10 == local_8) << 0xe);
      if (local_10 < local_8) {
        return uVar5;
      }
    }
  }
  else {
    local_c = fVar2 * *(float *)(param_1 + 0x22c) + local_c;
    uVar5 = CONCAT22(uVar6,(ushort)(local_c < fVar3) << 8 |
                           (ushort)(NAN(local_c) || NAN(fVar3)) << 10 |
                           (ushort)(local_c == fVar3) << 0xe);
    if (local_c >= fVar3 && (local_c == fVar3) == 0) {
      return uVar5;
    }
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


