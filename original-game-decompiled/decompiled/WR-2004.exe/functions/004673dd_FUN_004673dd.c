
/* ==== FUN_004673dd @ 004673dd ==== 
 * signature: undefined FUN_004673dd(void)
 * body: 004673dd-004673df
 */

/* WARNING: Instruction at (ram,0x00467432) overlaps instruction at (ram,0x00467431)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined1 * __fastcall FUN_004673dd(uint param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 *puVar3;
  bool bVar4;
  bool bVar5;
  code *pcVar6;
  byte bVar7;
  int in_EAX;
  char *pcVar8;
  byte bVar9;
  char cVar10;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined2 in_SS;
  bool in_CF;
  undefined1 in_ZF;
  char in_OF;
  
  out(*unaff_ESI,(short)param_2);
  bVar9 = (byte)param_1;
  if (in_CF) {
    pbVar1 = unaff_ESI + 0x3e004674;
    bVar2 = *pbVar1;
    bVar7 = (byte)in_EAX;
    *pbVar1 = *pbVar1 + bVar7;
    if (CARRY1(bVar2,bVar7)) {
      unaff_ESI[0x74] = unaff_ESI[0x74] + (char)param_2;
      *(char *)(unaff_EBX + -0x75f7dbbc) = *(char *)(unaff_EBX + -0x75f7dbbc) + bVar9;
      *(byte *)(param_2 + -0x7bffffff) =
           *(byte *)(param_2 + -0x7bffffff) | (byte)((uint)unaff_EBX >> 8);
      bVar2 = (bVar9 & 0x1f) % 9;
      bVar9 = unaff_ESI[0x76];
      unaff_ESI[0x76] = bVar9 << bVar2 | bVar9 >> 9 - bVar2;
      *(undefined2 *)(in_EAX + -4) = in_SS;
      puVar3 = *(undefined1 **)(in_EAX + 4);
      *(undefined **)(in_EAX + -8) = &DAT_00656094;
      *(undefined4 *)(in_EAX + -0xc) = 0x467410;
      FUN_00475e60();
      return puVar3;
    }
    cVar10 = (char)(param_1 >> 8);
    *(char *)(in_EAX + 0x18) = *(char *)(in_EAX + 0x18) + cVar10;
    pcVar8 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),bVar7 + cVar10) & 0xffffffea);
    *pcVar8 = *pcVar8 + (char)pcVar8;
  }
  else {
    pbVar1 = (byte *)(unaff_EBX + -0x74f7db8c);
    *pbVar1 = *pbVar1 >> (bVar9 & 7) | *pbVar1 << 8 - (bVar9 & 7);
    bVar4 = (param_1 & 0x1f) == 0;
    bVar5 = (bVar9 & 0x1f) == 1;
    pcVar6 = (code *)swi(4);
    if ((byte)(bVar5 * ((bVar4 * in_CF | !bVar4 * ((char)*pbVar1 < '\0')) ^
                       (char)(*pbVar1 << 1) < '\0') | !bVar5 * in_OF) == 1) {
      (*pcVar6)();
    }
    if ((bool)in_ZF) {
      FUN_00475e60(&DAT_00655f38);
      return unaff_ESI + 1;
    }
    FUN_00475e60(&DAT_00656018);
  }
  return unaff_ESI + 1;
}


