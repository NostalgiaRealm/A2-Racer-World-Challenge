
/* ==== FUN_0045452e @ 0045452e ==== 
 * signature: undefined FUN_0045452e(void)
 * body: 0045452e-00454602
 */

void FUN_0045452e(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  undefined4 *puVar4;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  
  uVar1 = FUN_0045b940();
  *(undefined4 *)(unaff_EBP + 0x30) = uVar1;
  *(undefined4 *)(unaff_EBP + 0x40) = unaff_EDI;
  if (unaff_ESI != *(uint *)(unaff_EBP + 0x4c)) {
    if (unaff_ESI < *(uint *)(unaff_EBP + 0x50)) {
      piVar3 = (int *)(*(int *)(unaff_EBP + 0x48) + unaff_ESI * 4);
      iVar2 = *(uint *)(unaff_EBP + 0x50) - unaff_ESI;
      do {
        if (*piVar3 != unaff_EBX) {
          *(int *)(unaff_EBP + 0x54) = *(int *)(unaff_EBP + 0x54) + -1;
        }
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(uint *)(unaff_EBP + 0x50) = unaff_ESI;
    }
    *(uint *)(unaff_EBP + 0x4c) = unaff_ESI;
    uVar1 = FUN_0045b840();
    *(undefined4 *)(unaff_EBP + 0x48) = uVar1;
  }
  *(undefined4 *)(unaff_EBP + 0x58) = unaff_EDI;
  *(int *)(unaff_EBP + 0x70) = unaff_EBX;
  *(int *)(unaff_EBP + 0x80) = unaff_EBX;
  *(int *)(unaff_EBP + 0x74) = unaff_EBX;
  *(int *)(unaff_EBP + 0x7c) = unaff_EBX;
  if (*(int *)(unaff_EBP + 0x68) != unaff_EBX) {
    FUN_004019a0();
  }
  *(int *)(unaff_EBP + 0x68) = unaff_EBX;
  *(int *)(unaff_EBP + 0x6c) = unaff_EBX;
  *(undefined1 *)(unaff_EBP + 0x84) = 0;
  *(undefined1 *)(unaff_EBP + 0x85) = 0;
  *(undefined1 *)(unaff_EBP + 0x8c) = 0;
  *(undefined4 *)(unaff_EBP + 0x88) = 0xff7fffff;
  *(undefined1 *)(unaff_EBP + 0x8d) = 0;
  puVar4 = &DAT_00667038;
  puVar5 = (undefined4 *)(unaff_EBP + 0x90);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(unaff_EBP + 0xb4) = DAT_00666fb8;
  *(undefined4 *)(unaff_EBP + 0xb8) = DAT_00666fbc;
  *(undefined4 *)(unaff_EBP + 0xbc) = DAT_00666fc0;
  return;
}


