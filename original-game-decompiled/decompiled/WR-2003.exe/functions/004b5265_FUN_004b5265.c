
/* ==== FUN_004b5265 @ 004b5265 ==== 
 * signature: undefined FUN_004b5265(void)
 * body: 004b5265-004b526f
 */

/* WARNING: Instruction at (ram,0x004b529b) overlaps instruction at (ram,0x004b529a)
    */

void __fastcall
FUN_004b5265(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int *param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  bool in_ZF;
  byte in_SF;
  char in_OF;
  
  pbVar1 = (byte *)(unaff_EBP + -0x77);
  bVar3 = ((byte)param_1 & 0x1f) % 9;
  bVar2 = *pbVar1;
  *pbVar1 = (byte)(CONCAT11(in_CF,*pbVar1) >> bVar3) | *pbVar1 << 9 - bVar3;
  if (in_ZF || (byte)((bVar3 == 1) * (in_CF ^ (char)bVar2 < '\0') | (bVar3 != 1) * in_OF) != in_SF)
  {
    while( true ) {
      param_1[8] = *param_2;
      param_1[9] = param_2[1];
      param_1[10] = param_2[2];
      (**(code **)(*param_1 + 0x20))(param_1 + 8,register0x00000010);
      unaff_EDI = unaff_EDI + 1;
      if ((int)(uint)*(ushort *)(unaff_ESI + 1) <= unaff_EDI) break;
      param_1 = *(int **)(param_5 + 0x30 + *unaff_ESI);
      param_2 = param_7;
      param_5 = param_5 + 0x1c;
    }
    return;
  }
  return;
}


