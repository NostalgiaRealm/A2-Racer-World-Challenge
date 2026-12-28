
/* ==== FUN_0057de00 @ 0057de00 ==== 
 * signature: undefined FUN_0057de00(void)
 * body: 0057de00-0057de6f
 */

uint __thiscall FUN_0057de00(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  
  uVar5 = FUN_00586b70(param_2);
  if (((char)uVar5 != '\0') &&
     (uVar5 = *(uint *)(param_1 + 0x118), uVar5 == *(uint *)(param_2 + 0x118))) {
    uVar5 = 0;
    bVar3 = (byte)((ushort)*(undefined2 *)(param_1 + 0x14) >> 8);
    bVar4 = (byte)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
    if (((bVar4 ^ bVar3) >> 2 & 1) == 0) {
      fVar1 = *(float *)(param_1 + 0x140);
      fVar2 = *(float *)(param_2 + 0x140);
      uVar6 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      uVar5 = (uint)uVar6;
      if (((fVar1 == fVar2) != 0) && (((bVar4 ^ bVar3) >> 3 & 1) == 0)) {
        return CONCAT31((uint3)(byte)(uVar6 >> 8),1);
      }
    }
  }
  return uVar5 & 0xffffff00;
}


