
/* ==== FUN_005a2920 @ 005a2920 ==== 
 * signature: undefined FUN_005a2920(void)
 * body: 005a2920-005a297e
 */

ushort __thiscall
FUN_005a2920(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  ushort uVar1;
  
  if (param_4 <= param_3) {
    uVar1 = (ushort)(param_5 < param_2) << 8 | (ushort)(NAN(param_5) || NAN(param_2)) << 10 |
            (ushort)(param_5 == param_2) << 0xe;
    if (param_5 < param_2) {
      param_5 = param_6 * *(float *)(param_1 + 0x22c) + param_5;
      uVar1 = (ushort)(param_5 < param_2) << 8 | (ushort)(NAN(param_5) || NAN(param_2)) << 10 |
              (ushort)(param_5 == param_2) << 0xe;
      if (param_5 < param_2) {
        return uVar1;
      }
    }
  }
  else {
    param_4 = param_6 * *(float *)(param_1 + 0x22c) + param_4;
    uVar1 = (ushort)(param_4 < param_3) << 8 | (ushort)(NAN(param_4) || NAN(param_3)) << 10 |
            (ushort)(param_4 == param_3) << 0xe;
    if (param_4 >= param_3 && (param_4 == param_3) == 0) {
      return uVar1;
    }
  }
  return CONCAT11((char)(uVar1 >> 8),1);
}


