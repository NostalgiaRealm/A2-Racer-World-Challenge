
/* ==== FUN_00486b70 @ 00486b70 ==== 
 * signature: undefined FUN_00486b70(void)
 * body: 00486b70-00486bd9
 */

undefined4 __thiscall
FUN_00486b70(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  if (((param_2 == *(float *)(param_1 + 0x4c)) && (param_3 == *(float *)(param_1 + 0x50))) &&
     (param_4 == *(float *)(param_1 + 0x54))) {
    fVar1 = *(float *)(param_1 + 0x58);
    if ((param_5 == fVar1) != 0) {
      return CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                      (ushort)(param_5 < fVar1) << 8 |
                                      (ushort)(NAN(param_5) || NAN(fVar1)) << 10 |
                                      (ushort)(param_5 == fVar1) << 0xe) >> 8),1);
    }
  }
  *(float *)(param_1 + 0x4c) = param_2;
  *(float *)(param_1 + 0x50) = param_3;
  *(float *)(param_1 + 0x54) = param_4;
  *(undefined1 *)(param_1 + 100) = 1;
  *(float *)(param_1 + 0x58) = param_5;
  uVar2 = FUN_004868f0(param_1 + 0x1c);
  return uVar2;
}


