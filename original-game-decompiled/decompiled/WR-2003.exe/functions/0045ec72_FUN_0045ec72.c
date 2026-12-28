
/* ==== FUN_0045ec72 @ 0045ec72 ==== 
 * signature: undefined FUN_0045ec72(void)
 * body: 0045ec72-0045ec7f
 */

/* WARNING: Instruction at (ram,0x0045ebfc) overlaps instruction at (ram,0x0045ebfb)
    */

void FUN_0045ec72(void)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *extraout_ECX;
  undefined4 *puVar3;
  int iVar4;
  byte *unaff_EBX;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    DirectDrawEnumerateA();
    *(int *)(unaff_EBX + -0x7e26ef14) = *(int *)(unaff_EBX + -0x7e26ef14) + 1;
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar4 = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                   CONCAT11((byte)((uint)unaff_EBX >> 8) | *unaff_EBX,(char)unaff_EBX));
  pcVar2 = (code *)swi(0x74);
  (*pcVar2)();
  puVar3 = extraout_ECX;
  do {
    (**(code **)*puVar3)(1);
    do {
      do {
        *unaff_ESI = (int)unaff_EBP;
        unaff_ESI = unaff_ESI + 1;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          puVar3 = *(undefined4 **)(unaff_EDI + 200);
          if (puVar3 != unaff_EBP) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar3 != unaff_EBP)) {
              (**(code **)*puVar3)(1);
            }
          }
          *(undefined4 **)(unaff_EDI + 200) = unaff_EBP;
          puVar3 = *(undefined4 **)(unaff_EDI + 0xcc);
          if (puVar3 != unaff_EBP) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar3 != unaff_EBP)) {
              (**(code **)*puVar3)(1);
            }
          }
          *(undefined4 **)(unaff_EDI + 0xcc) = unaff_EBP;
          puVar3 = *(undefined4 **)(unaff_EDI + 0xd0);
          if (puVar3 != unaff_EBP) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar3 != unaff_EBP)) {
              (**(code **)*puVar3)(1);
            }
          }
          *(undefined4 **)(unaff_EDI + 0xd0) = unaff_EBP;
          return;
        }
        puVar3 = (undefined4 *)*unaff_ESI;
      } while (puVar3 == unaff_EBP);
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
    } while ((*piVar1 != 0) || (puVar3 == unaff_EBP));
  } while( true );
}


