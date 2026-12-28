
/* ==== FUN_00415790 @ 00415790 ==== 
 * signature: undefined FUN_00415790(void)
 * body: 00415790-00415815
 */

int __thiscall FUN_00415790(float *param_1,float param_2)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 in_EAX;
  uint uVar4;
  ushort uVar6;
  undefined2 uVar5;
  
  fVar1 = *param_1;
  uVar5 = (undefined2)((uint)in_EAX >> 0x10);
  uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < -1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == -1.0) << 0xe);
  if (fVar1 != -1.0) {
    fVar1 = param_1[1];
    if (fVar1 == -1.0) {
      param_1[2] = 1.0;
      *(undefined1 *)(param_1 + 3) = 1;
      param_1[1] = param_2 + *param_1;
      return CONCAT31((int3)(CONCAT22(uVar5,(ushort)(fVar1 < -1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                            (ushort)(fVar1 == -1.0) << 0xe) >> 8),1);
    }
    fVar1 = param_1[1];
    if (param_2 >= fVar1 && (param_2 == fVar1) == 0) {
      param_1[2] = 0.0;
      *(undefined1 *)(param_1 + 3) = 0;
      return (uint)(byte)(param_2 < fVar1 | (byte)((ushort)((ushort)(param_2 == fVar1) << 0xe) >> 8)
                         ) << 8;
    }
    uVar2 = (ushort)(*param_1 < 0.0);
    uVar3 = (ushort)(*param_1 == 0.0);
    uVar6 = uVar2 << 8 | uVar3 << 0xe;
    uVar4 = (uint)uVar6;
    if (uVar2 == 0 && uVar3 == 0) {
      *(undefined1 *)(param_1 + 3) = 1;
      param_1[2] = (param_1[1] - param_2) / *param_1;
      return CONCAT31((uint3)(byte)(uVar6 >> 8),1);
    }
    param_1[2] = 0.0;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  return CONCAT31((int3)(uVar4 >> 8),1);
}


