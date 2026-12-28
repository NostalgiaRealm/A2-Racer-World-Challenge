
/* ==== FUN_005aa5a0 @ 005aa5a0 ==== 
 * signature: undefined FUN_005aa5a0(void)
 * body: 005aa5a0-005aa68d
 */

undefined4 __fastcall FUN_005aa5a0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  float local_c;
  float local_8;
  float local_4;
  
  local_8 = *(float *)(param_1 + 0x1e0) - *(float *)(param_1 + 0x1d4);
  *(float *)(param_1 + 0x1ec) = local_8;
  local_4 = *(float *)(param_1 + 0x1e4) - *(float *)(param_1 + 0x1d8);
  *(float *)(param_1 + 0x1f0) = local_4;
  *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x1c0) - *(float *)(param_1 + 0x1bc);
  *(float *)(param_1 + 0x1d0) = *(float *)(param_1 + 0x1cc) - *(float *)(param_1 + 0x1c8);
  FUN_005a9760(0,local_8,local_4,&local_4,&local_c);
  fVar1 = *(float *)(param_1 + 0x1c4);
  fVar2 = *(float *)(param_1 + 0x1c4) - *(float *)(param_1 + 0x1a4);
  if (fVar2 <= local_c) {
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < local_4) << 8 | (ushort)(NAN(fVar1) || NAN(local_4)) << 10 |
                     (ushort)(fVar1 == local_4) << 0xe);
    if (fVar1 < local_4 != 0) {
      fVar1 = *(float *)(param_1 + 0x1d0) * *(float *)(param_1 + 0x22c) + fVar1;
      uVar3 = CONCAT22(extraout_var,
                       (ushort)(fVar1 < local_4) << 8 | (ushort)(NAN(fVar1) || NAN(local_4)) << 10 |
                       (ushort)(fVar1 == local_4) << 0xe);
      if (fVar1 < local_4) {
        return uVar3;
      }
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x1d0) * *(float *)(param_1 + 0x22c) + fVar2;
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar2 < local_c) << 8 | (ushort)(NAN(fVar2) || NAN(local_c)) << 10 |
                     (ushort)(fVar2 == local_c) << 0xe);
    if (fVar2 >= local_c && (fVar2 == local_c) == 0) {
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


