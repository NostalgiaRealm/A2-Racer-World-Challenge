
/* ==== FUN_004a1728 @ 004a1728 ==== 
 * signature: undefined FUN_004a1728(void)
 * body: 004a1728-004a1740
 */

void FUN_004a1728(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  float fStack00000014;
  
  unaff_ESI[6] = unaff_EBX;
  unaff_ESI[7] = unaff_EBX;
  unaff_ESI[8] = unaff_EBX;
  *(short *)(unaff_ESI + 9) = (short)unaff_EBX;
  *(short *)((int)unaff_ESI + 0x26) = (short)unaff_EBX;
  *unaff_ESI = &PTR_FUN_006183f4;
  unaff_EDI[1] = unaff_EBX;
  *unaff_EDI = &PTR_FUN_00614340;
  unaff_EDI[2] = unaff_ESI;
  if (unaff_ESI != unaff_EBX) {
    unaff_ESI[1] = unaff_ESI[1] + 1;
  }
  iVar2 = unaff_EDI[2];
  cVar4 = (char)unaff_EBX;
  *(char *)(unaff_EDI + 6) = cVar4;
  *(char *)((int)unaff_EDI + 0x19) = cVar4;
  unaff_EDI[5] = unaff_EBX;
  *unaff_EDI = &PTR_FUN_006183cc;
  *(undefined2 *)((int)unaff_EDI + 0xe) = 0xffff;
  *(undefined2 *)(unaff_EDI + 3) = 0xffff;
  unaff_EDI[4] = 0xbf800000;
  *(undefined1 *)((int)unaff_EDI + 0x19) = *(undefined1 *)(iVar2 + 0x13);
  *(undefined1 *)(unaff_EDI + 6) = *(undefined1 *)(iVar2 + 0x12);
  fVar1 = *(float *)(iVar2 + 0x18);
  fStack00000014 = fVar1;
  if (*(char *)(iVar2 + 0x11) != cVar4) {
    FUN_00559d50(*(undefined4 *)(iVar2 + 0x14));
    fVar1 = *(float *)(iVar2 + 0xc);
    iVar3 = FUN_00559d5a();
    fVar1 = (float)(iVar3 % 10000) * fVar1 * 0.0001 + fStack00000014;
    if (*(float *)(iVar2 + 0xc) < fVar1) {
      do {
        fVar1 = fVar1 - *(float *)(iVar2 + 0xc);
      } while (*(float *)(iVar2 + 0xc) < fVar1);
    }
  }
  unaff_EDI[5] = fVar1;
  FUN_004a1430(unaff_EBX);
  *unaff_EDI = &PTR_FUN_006183e0;
  return;
}


