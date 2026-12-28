
/* ==== FUN_005498a0 @ 005498a0 ==== 
 * signature: undefined FUN_005498a0(void)
 * body: 005498a0-005498e4
 */

uint __thiscall FUN_005498a0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  
  uVar5 = *(uint *)(param_1 + 0xa0);
  iVar2 = *(int *)(*(int *)(uVar5 + 8) + 0x24c);
  if (iVar2 != 0) {
    fVar1 = *(float *)(iVar2 + 0x28);
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),
                     (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.0) << 0xe);
    if ((fVar1 >= 0.0) &&
       (fVar1 = *param_2 - *(float *)(iVar2 + 0x28), uVar3 = (ushort)(fVar1 < 0.4),
       uVar4 = (ushort)(fVar1 == 0.4), uVar6 = uVar3 << 8 | uVar4 << 0xe, uVar5 = (uint)uVar6,
       uVar3 != 0 || uVar4 != 0)) {
      return CONCAT31((uint3)(byte)(uVar6 >> 8),1);
    }
  }
  return uVar5 & 0xffffff00;
}


