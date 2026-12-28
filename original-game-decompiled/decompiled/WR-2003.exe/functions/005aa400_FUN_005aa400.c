
/* ==== FUN_005aa400 @ 005aa400 ==== 
 * signature: undefined FUN_005aa400(void)
 * body: 005aa400-005aa595
 */

undefined4 __fastcall FUN_005aa400(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  float local_18 [2];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_1 + 0x18c);
  local_c = *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x178) -
            *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x17c);
  local_8 = *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x17c) -
            *(float *)(param_1 + 0x174) * *(float *)(param_1 + 0x170);
  *pfVar1 = local_c;
  *(float *)(param_1 + 400) = local_8;
  local_4 = *(float *)(param_1 + 0x174) * *(float *)(param_1 + 0x16c) -
            *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x178);
  *(float *)(param_1 + 0x194) = local_4;
  *(float *)(param_1 + 0x1e0) =
       *pfVar1 * *(float *)(param_1 + 0xc0) +
       *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 400) +
       *(float *)(param_1 + 200) * *(float *)(param_1 + 0x194);
  *(float *)(param_1 + 0x1e4) =
       *(float *)(param_1 + 0xcc) * *pfVar1 +
       *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 400) +
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x194);
  *(float *)(param_1 + 0x1c0) =
       *pfVar1 * *(float *)(param_1 + 0x20) +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 400) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x194);
  *(float *)(param_1 + 0x1cc) =
       *(float *)(param_1 + 0x2c) * *pfVar1 +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 400) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x194);
  FUN_005a9760(0,*(undefined4 *)(param_1 + 0x1e0),*(undefined4 *)(param_1 + 0x1e4),&local_10,
               local_18);
  fVar2 = *(float *)(param_1 + 0x1c0);
  fVar3 = *(float *)(param_1 + 0x1c0) - *(float *)(param_1 + 0x1a4);
  if (fVar3 <= local_18[0]) {
    uVar4 = CONCAT22(extraout_var,
                     (ushort)(fVar2 < local_10) << 8 | (ushort)(NAN(fVar2) || NAN(local_10)) << 10 |
                     (ushort)(fVar2 == local_10) << 0xe);
    if (fVar2 < local_10 != 0) {
      fVar2 = *(float *)(param_1 + 0x1cc) * *(float *)(param_1 + 0x22c) + fVar2;
      uVar4 = CONCAT22(extraout_var,
                       (ushort)(fVar2 < local_10) << 8 | (ushort)(NAN(fVar2) || NAN(local_10)) << 10
                       | (ushort)(fVar2 == local_10) << 0xe);
      if (fVar2 < local_10) {
        return uVar4;
      }
    }
  }
  else {
    fVar3 = *(float *)(param_1 + 0x1cc) * *(float *)(param_1 + 0x22c) + fVar3;
    uVar4 = CONCAT22(extraout_var,
                     (ushort)(fVar3 < local_18[0]) << 8 |
                     (ushort)(NAN(fVar3) || NAN(local_18[0])) << 10 |
                     (ushort)(fVar3 == local_18[0]) << 0xe);
    if (fVar3 >= local_18[0] && (fVar3 == local_18[0]) == 0) {
      return uVar4;
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


