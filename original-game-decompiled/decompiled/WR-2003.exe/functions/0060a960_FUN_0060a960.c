
/* ==== FUN_0060a960 @ 0060a960 ==== 
 * signature: undefined FUN_0060a960(void)
 * body: 0060a960-0060a9ed
 */

int __thiscall FUN_0060a960(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 in_EAX;
  uint3 uVar6;
  
  fVar1 = *(float *)(param_1 + 8);
  if ((fVar1 == 0.0) != 0) {
    return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                    (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                    (ushort)(fVar1 == 0.0) << 0xe) >> 8),1);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  fVar3 = *(float *)(param_2 + 0x84) - *(float *)(iVar2 + 0x84);
  fVar4 = *(float *)(param_2 + 0x88) - *(float *)(iVar2 + 0x88);
  fVar5 = *(float *)(param_2 + 0x8c) - *(float *)(iVar2 + 0x8c);
  fVar1 = *(float *)(param_2 + 0x28) + *(float *)(param_1 + 8);
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar1 = fVar1 * fVar1;
  uVar6 = (uint3)(CONCAT22((short)((uint)(iVar2 + 0x84) >> 0x10),
                           (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                           (ushort)(fVar1 == fVar3) << 0xe) >> 8);
  if (fVar1 >= fVar3 && (fVar1 == fVar3) == 0) {
    return CONCAT31(uVar6,1);
  }
  return (uint)uVar6 << 8;
}


