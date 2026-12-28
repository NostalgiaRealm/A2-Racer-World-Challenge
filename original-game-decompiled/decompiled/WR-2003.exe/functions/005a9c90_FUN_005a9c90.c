
/* ==== FUN_005a9c90 @ 005a9c90 ==== 
 * signature: undefined FUN_005a9c90(void)
 * body: 005a9c90-005a9d44;005a9d46-005a9e1f
 */

undefined4 __fastcall FUN_005a9c90(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  float local_18 [2];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_1 + 0x174);
  local_c = *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x160) -
            *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x164);
  local_8 = *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x164) -
            *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x170);
  *pfVar1 = local_c;
  *(float *)(param_1 + 0x178) = local_8;
  local_4 = *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x16c) -
            *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x160);
  *(float *)(param_1 + 0x17c) = local_4;
  *(float *)(param_1 + 0x1a8) =
       *pfVar1 * *(float *)(param_1 + 0xc0) +
       *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 200) * *(float *)(param_1 + 0x17c);
  *(float *)(param_1 + 0x1ac) =
       *(float *)(param_1 + 0xcc) * *pfVar1 +
       *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x17c);
  *(float *)(param_1 + 0x1b4) =
       *pfVar1 * *(float *)(param_1 + 0x20) +
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x17c);
  *(float *)(param_1 + 0x1b8) =
       *(float *)(param_1 + 0x2c) * *pfVar1 +
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x178) +
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x17c);
  FUN_005a9760(0,*(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),&local_10,
               local_18);
  fVar2 = *(float *)(param_1 + 0x1b4);
  if (*(float *)(param_1 + 0x1b4) <= local_18[0]) {
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar2 < local_10) << 8 | (ushort)(NAN(fVar2) || NAN(local_10)) << 10 |
                     (ushort)(fVar2 == local_10) << 0xe);
    if (fVar2 < local_10 != 0) {
      fVar2 = *(float *)(param_1 + 0x1b8) * *(float *)(param_1 + 0x22c) + fVar2;
      uVar3 = CONCAT22(extraout_var,
                       (ushort)(fVar2 < local_10) << 8 | (ushort)(NAN(fVar2) || NAN(local_10)) << 10
                       | (ushort)(fVar2 == local_10) << 0xe);
      if (fVar2 < local_10) {
        return uVar3;
      }
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x1b8) * *(float *)(param_1 + 0x22c) + *(float *)(param_1 + 0x1b4);
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar2 < local_18[0]) << 8 |
                     (ushort)(NAN(fVar2) || NAN(local_18[0])) << 10 |
                     (ushort)(fVar2 == local_18[0]) << 0xe);
    if (fVar2 >= local_18[0] && (fVar2 == local_18[0]) == 0) {
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


