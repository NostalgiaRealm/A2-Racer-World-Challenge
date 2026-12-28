
/* ==== FUN_005a9f17 @ 005a9f17 ==== 
 * signature: undefined FUN_005a9f17(void)
 * body: 005a9f17-005a9f1f
 */

undefined4 __fastcall FUN_005a9f17(int param_1)

{
  float *pfVar1;
  float fVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  undefined4 in_EAX;
  float afStack_18 [2];
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),2);
  *pcVar3 = *pcVar3 + '\x02';
  pbVar4 = (byte *)(pcVar3 + 1);
  *pbVar4 = *pbVar4 | (byte)pbVar4;
  *pbVar4 = *pbVar4 + (byte)pbVar4;
  pfVar1 = (float *)(param_1 + 0x174);
  fStack_c = *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x160) -
             *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x164);
  fStack_8 = *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x164) -
             *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x170);
  *pfVar1 = fStack_c;
  *(float *)(param_1 + 0x178) = fStack_8;
  fStack_4 = *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x16c) -
             *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x160);
  *(float *)(param_1 + 0x17c) = fStack_4;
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
  FUN_005a9760(0,*(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),&fStack_10,
               afStack_18);
  fVar2 = *(float *)(param_1 + 0x1b4);
  if (*(float *)(param_1 + 0x1b4) <= afStack_18[0]) {
    uVar5 = CONCAT22(extraout_var,
                     (ushort)(fVar2 < fStack_10) << 8 | (ushort)(NAN(fVar2) || NAN(fStack_10)) << 10
                     | (ushort)(fVar2 == fStack_10) << 0xe);
    if (fVar2 < fStack_10 != 0) {
      fVar2 = *(float *)(param_1 + 0x1b8) * *(float *)(param_1 + 0x22c) + fVar2;
      uVar5 = CONCAT22(extraout_var,
                       (ushort)(fVar2 < fStack_10) << 8 |
                       (ushort)(NAN(fVar2) || NAN(fStack_10)) << 10 |
                       (ushort)(fVar2 == fStack_10) << 0xe);
      if (fVar2 < fStack_10) {
        return uVar5;
      }
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x1b8) * *(float *)(param_1 + 0x22c) + *(float *)(param_1 + 0x1b4);
    uVar5 = CONCAT22(extraout_var,
                     (ushort)(fVar2 < afStack_18[0]) << 8 |
                     (ushort)(NAN(fVar2) || NAN(afStack_18[0])) << 10 |
                     (ushort)(fVar2 == afStack_18[0]) << 0xe);
    if (fVar2 >= afStack_18[0] && (fVar2 == afStack_18[0]) == 0) {
      return uVar5;
    }
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


