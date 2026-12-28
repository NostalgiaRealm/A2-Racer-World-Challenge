
/* ==== FUN_0050c880 @ 0050c880 ==== 
 * signature: undefined FUN_0050c880(void)
 * body: 0050c880-0050c8f6
 */

uint __thiscall FUN_0050c880(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x95) != '\0') {
    fVar1 = *(float *)(param_3 + 0x84) - *(float *)(param_2 + 0x1c);
    fVar4 = *(float *)(param_3 + 0x88) - *(float *)(param_2 + 0x20);
    fVar3 = *(float *)(param_3 + 0x8c) - *(float *)(param_2 + 0x24);
    fVar2 = *(float *)(param_3 + 0x16c) * 0.33 + *(float *)(param_2 + 0x28);
    fVar1 = fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3;
    fVar2 = fVar2 * fVar2;
    if (fVar2 < fVar1) {
      return (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10
                           | (ushort)(fVar2 == fVar1) << 0xe);
    }
  }
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x4c);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x28) >> 8),1);
}


