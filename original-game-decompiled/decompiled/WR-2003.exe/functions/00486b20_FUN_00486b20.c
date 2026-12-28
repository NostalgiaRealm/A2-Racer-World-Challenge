
/* ==== FUN_00486b20 @ 00486b20 ==== 
 * signature: undefined FUN_00486b20(void)
 * body: 00486b20-00486b60
 */

undefined4 __thiscall FUN_00486b20(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  
  if (*param_2 == *(float *)(param_1 + 0x10)) {
    fVar1 = param_2[1];
    fVar2 = *(float *)(param_1 + 0x14);
    if ((fVar1 == fVar2) != 0) {
      return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                      (ushort)(fVar1 < fVar2) << 8 |
                                      (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                      (ushort)(fVar1 == fVar2) << 0xe) >> 8),1);
    }
  }
  *(float *)(param_1 + 0x10) = *param_2;
  *(float *)(param_1 + 0x14) = param_2[1];
  *(undefined1 *)(param_1 + 100) = 1;
  uVar3 = FUN_004868f0(param_1 + 0x1c);
  return uVar3;
}


