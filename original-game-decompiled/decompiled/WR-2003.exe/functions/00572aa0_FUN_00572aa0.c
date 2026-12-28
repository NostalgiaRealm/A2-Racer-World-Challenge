
/* ==== FUN_00572aa0 @ 00572aa0 ==== 
 * signature: undefined FUN_00572aa0(void)
 * body: 00572aa0-00572c10
 */

undefined4 __thiscall FUN_00572aa0(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = fVar1 * *(float *)(param_1 + 0x118) +
          fVar2 * *(float *)(param_1 + 0x11c) + fVar3 * *(float *)(param_1 + 0x120) +
          *(float *)(param_1 + 0x124);
  uVar5 = CONCAT22((short)((uint)fVar3 >> 0x10),
                   (ushort)(fVar4 < 1e-05) << 8 | (ushort)NAN(fVar4) << 10 |
                   (ushort)(fVar4 == 1e-05) << 0xe);
  if (fVar4 >= 1e-05 && (fVar4 == 1e-05) == 0) {
    *param_3 = fVar1 * *(float *)(param_1 + 0xe8) +
               fVar2 * *(float *)(param_1 + 0xec) + fVar3 * *(float *)(param_1 + 0xf0) +
               *(float *)(param_1 + 0xf4);
    *param_4 = fVar1 * *(float *)(param_1 + 0xf8) +
               fVar2 * *(float *)(param_1 + 0xfc) + fVar3 * *(float *)(param_1 + 0x100) +
               *(float *)(param_1 + 0x104);
    *param_3 = (1.0 / fVar4) * *param_3;
    fVar2 = (1.0 / fVar4) * *param_4;
    *param_4 = fVar2;
    fVar1 = *param_3;
    uVar6 = (undefined2)((uint)fVar2 >> 0x10);
    uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < -1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == -1.0) << 0xe);
    if (fVar1 >= -1.0) {
      fVar1 = *param_3;
      uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 1.0) << 0xe);
      if (((fVar1 < 1.0 || (fVar1 == 1.0) != 0) &&
          (uVar5 = CONCAT22(uVar6,(ushort)(fVar2 < -1.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                  (ushort)(fVar2 == -1.0) << 0xe), fVar2 >= -1.0)) &&
         (uVar5 = CONCAT22(uVar6,(ushort)(fVar2 < 1.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                 (ushort)(fVar2 == 1.0) << 0xe), fVar2 < 1.0 || (fVar2 == 1.0) != 0)
         ) {
        *param_3 = (*(float *)(param_1 + 0x174) - *(float *)(param_1 + 0x170)) * *param_3 * 0.5;
        *param_4 = (*(float *)(param_1 + 0x178) - *(float *)(param_1 + 0x17c)) * *param_4 * 0.5;
        *param_3 = (*(float *)(param_1 + 0x170) + *(float *)(param_1 + 0x174)) * 0.5 + *param_3;
        *param_4 = (*(float *)(param_1 + 0x17c) + *(float *)(param_1 + 0x178)) * 0.5 + *param_4;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return uVar5;
}


