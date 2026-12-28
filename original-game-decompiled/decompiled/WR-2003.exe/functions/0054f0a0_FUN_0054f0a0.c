
/* ==== FUN_0054f0a0 @ 0054f0a0 ==== 
 * signature: undefined FUN_0054f0a0(void)
 * body: 0054f0a0-0054f0e2
 */

uint __thiscall FUN_0054f0a0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = *(uint *)(param_1 + 0xa0);
  iVar2 = *(int *)(*(int *)(uVar3 + 8) + 0x24c);
  if (iVar2 != 0) {
    fVar1 = *(float *)(iVar2 + 0x28);
    uVar4 = (undefined2)(uVar3 >> 0x10);
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 >= 0.0) {
      fVar1 = *param_2 - *(float *)(iVar2 + 0x28);
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < 0.4) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.4) << 0xe);
      if (fVar1 < 0.4 || (fVar1 == 0.4) != 0) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffff00;
}


