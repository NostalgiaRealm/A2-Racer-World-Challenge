
/* ==== FUN_00548af0 @ 00548af0 ==== 
 * signature: undefined FUN_00548af0(void)
 * body: 00548af0-00548b14
 */

uint __thiscall FUN_00548af0(int param_1,uint param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  fVar1 = *param_3;
  fVar2 = *(float *)(param_1 + 100);
  uVar3 = CONCAT22((short)((uint)param_3 >> 0x10),
                   (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                   (ushort)(fVar1 == fVar2) << 0xe);
  if ((fVar1 < fVar2 != 0) && (uVar3 = *(uint *)(param_1 + 0x60), param_2 == uVar3)) {
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


