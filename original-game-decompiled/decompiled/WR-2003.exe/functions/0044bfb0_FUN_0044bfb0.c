
/* ==== FUN_0044bfb0 @ 0044bfb0 ==== 
 * signature: undefined FUN_0044bfb0(void)
 * body: 0044bfb0-0044bffe
 */

uint __thiscall FUN_0044bfb0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = FUN_005a4d30(param_2);
  if (((char)uVar3 != '\0') &&
     (uVar3 = *(uint *)(param_1 + 0x54), uVar3 == *(uint *)(param_2 + 0x54))) {
    fVar1 = *(float *)(param_1 + 0x58);
    fVar2 = *(float *)(param_2 + 0x58);
    uVar4 = (undefined2)(uVar3 >> 0x10);
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if ((fVar1 == fVar2) != 0) {
      fVar1 = *(float *)(param_1 + 0x5c);
      fVar2 = *(float *)(param_2 + 0x5c);
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) != 0) {
        fVar1 = *(float *)(param_1 + 0x60);
        fVar2 = *(float *)(param_2 + 0x60);
        uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) != 0) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}


