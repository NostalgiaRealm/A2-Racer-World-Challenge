
/* ==== FUN_00423d53 @ 00423d53 ==== 
 * signature: undefined FUN_00423d53(void)
 * body: 00423d53-00423d5f
 */

void FUN_00423d53(void)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int in_EAX;
  int extraout_ECX;
  short sVar7;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  float10 extraout_ST0;
  float *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  
  if (in_ZF) {
    uVar5 = DirectInputCreateA();
    *(char *)(unaff_EBX + -0x74fbdbbc) = *(char *)(unaff_EBX + -0x74fbdbbc) + (char)extraout_ECX;
    piVar6 = (int *)(uVar5 | 0xd9);
    *in_stack_0000001c = (float)(extraout_ST0 * (float10)*piVar6);
    in_stack_0000001c[1] = *(float *)(extraout_ECX + 0xa0 + piVar6[3] * 4) * (float)piVar6[1];
    in_stack_0000001c[2] = *(float *)(extraout_ECX + 0xa0 + piVar6[3] * 4) * (float)piVar6[2];
    *in_stack_00000020 = *(undefined4 *)(extraout_ECX + 0xa0 + piVar6[4] * 4);
    return;
  }
  do {
    FUN_00423dd0(in_EAX);
    do {
      *(int *)(unaff_ESI + 0x24) = unaff_EBX;
      sVar7 = (short)unaff_EBX;
      *(short *)(unaff_ESI + 0x20) = sVar7;
      do {
        *(short *)(unaff_ESI + 0x22) = sVar7;
        iVar4 = *(int *)(unaff_ESI + 0x1c);
        if (iVar4 != unaff_ESI + 0x20) {
          if (iVar4 != unaff_EBX) {
            FUN_00423dd0(iVar4);
          }
          *(int *)(unaff_ESI + 0x1c) = unaff_EBX;
          *(short *)(unaff_ESI + 0x18) = sVar7;
        }
        *(short *)(unaff_ESI + 0x1a) = sVar7;
        FUN_00423dd0(unaff_ESI);
        do {
          unaff_ESI = unaff_EDI;
          if (((unaff_ESI == unaff_EBX) || (*(short *)(unaff_ESI + 0x22) != sVar7)) ||
             (*(short *)(unaff_ESI + 0x1a) != sVar7)) {
            return;
          }
          if (*(int *)(unaff_ESI + 0x14) == unaff_EBX) {
            *(int *)(unaff_EBP + 0x178) = unaff_EBX;
          }
          uVar3 = FUN_004253c0(unaff_ESI);
          FUN_00424db0(unaff_ESI,uVar3);
          unaff_EDI = *(int *)(unaff_ESI + 0x14);
        } while (unaff_ESI == unaff_EBX);
        if (unaff_EDI != unaff_EBX) {
          iVar4 = *(ushort *)(unaff_EDI + 0x1a) - 1;
          if (-1 < iVar4) {
            piVar6 = (int *)(*(int *)(unaff_EDI + 0x1c) + iVar4 * 4);
            do {
              if (*piVar6 == unaff_ESI) break;
              iVar4 = iVar4 + -1;
              piVar6 = piVar6 + -1;
            } while (unaff_EBX <= iVar4);
          }
          uVar1 = *(ushort *)(unaff_EDI + 0x1a) - 1;
          *(ushort *)(unaff_EDI + 0x1a) = uVar1;
          if (iVar4 < (int)(uint)uVar1) {
            do {
              *(undefined4 *)(*(int *)(unaff_EDI + 0x1c) + iVar4 * 4) =
                   *(undefined4 *)(*(int *)(unaff_EDI + 0x1c) + 4 + iVar4 * 4);
              iVar4 = iVar4 + 1;
            } while (iVar4 < (int)(uint)*(ushort *)(unaff_EDI + 0x1a));
          }
        }
        sVar2 = *(short *)(unaff_ESI + 0x1a);
        while (sVar2 != sVar7) {
          if (**(int **)(unaff_ESI + 0x1c) != unaff_EBX) {
            FUN_00423a70(1);
          }
          sVar2 = *(short *)(unaff_ESI + 0x1a);
        }
        in_EAX = *(int *)(unaff_ESI + 0x24);
      } while (in_EAX == unaff_ESI + 0x28);
    } while (in_EAX == unaff_EBX);
  } while( true );
}


