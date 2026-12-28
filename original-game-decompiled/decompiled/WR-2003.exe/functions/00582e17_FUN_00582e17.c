
/* ==== FUN_00582e17 @ 00582e17 ==== 
 * signature: undefined FUN_00582e17(void)
 * body: 00582e17-00582e1f
 */

ushort __fastcall FUN_00582e17(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint unaff_EBX;
  int unaff_EDI;
  bool in_CF;
  
  if (!in_CF) {
    uVar3 = FUN_00582d3a();
    return uVar3;
  }
  while( true ) {
    fVar1 = *param_1;
    fVar2 = *(float *)(unaff_EDI + (int)param_1);
    if ((fVar1 == fVar2) == 0) {
      return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
             (ushort)(fVar1 == fVar2) << 0xe;
    }
    fVar1 = param_1[1];
    fVar2 = *(float *)(unaff_EDI + 4 + (int)param_1);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((fVar1 == fVar2) == 0) break;
    param_2 = param_2 + 1;
    param_1 = param_1 + 4;
    if (unaff_EBX <= param_2) {
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  return uVar3;
}


