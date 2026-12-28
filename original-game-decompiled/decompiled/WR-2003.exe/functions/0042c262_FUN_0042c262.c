
/* ==== FUN_0042c262 @ 0042c262 ==== 
 * signature: undefined FUN_0042c262(void)
 * body: 0042c262-0042c26f
 */

/* WARNING: Removing unreachable block (ram,0x0042c36a) */

char * __fastcall FUN_0042c262(undefined4 param_1,undefined2 param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  char *in_EAX;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int unaff_EBX;
  short sVar7;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  char in_CF;
  short sStack00000018;
  short sStack0000001a;
  int iStack00000020;
  short sStack00000024;
  short sStack00000026;
  int in_stack_00000034;
  
  *in_EAX = *in_EAX + (char)in_EAX + in_CF;
  *(char *)(unaff_EBP + -0x77) = *(char *)(unaff_EBP + -0x77) + (char)unaff_EBX;
  iStack00000020 = unaff_EBX + 1;
  if (-1 < iStack00000020) {
    return in_EAX;
  }
  uVar2 = in(param_2);
  *unaff_EDI = uVar2;
  pcVar4 = (char *)((uint)in_EAX & 0xffffff1c);
  sVar7 = (short)unaff_EBP;
  if (unaff_ESI != unaff_EBP) {
    pcVar4 = (char *)(*(ushort *)(unaff_ESI + 6) - 1);
    if (-1 < (int)pcVar4) {
      piVar6 = (int *)(*(int *)(unaff_ESI + 8) + (int)pcVar4 * 4);
      do {
        if (*piVar6 == in_stack_00000034) break;
        pcVar4 = pcVar4 + -1;
        piVar6 = piVar6 + -1;
      } while (unaff_EBP <= (int)pcVar4);
    }
    uVar1 = *(ushort *)(unaff_ESI + 6) - 1;
    *(ushort *)(unaff_ESI + 6) = uVar1;
    if ((int)pcVar4 < (int)(uint)uVar1) {
      do {
        *(undefined4 *)(*(int *)(unaff_ESI + 8) + (int)pcVar4 * 4) =
             *(undefined4 *)(*(int *)(unaff_ESI + 8) + 4 + (int)pcVar4 * 4);
        pcVar4 = pcVar4 + 1;
      } while ((int)pcVar4 < (int)(uint)*(ushort *)(unaff_ESI + 6));
    }
    if (*(short *)(unaff_ESI + 6) == sVar7) {
      sStack00000018 = sVar7;
      sStack0000001a = sVar7;
      sStack00000024 = sVar7;
      sStack00000026 = sVar7;
      uVar5 = FUN_004412f0(iStack00000020);
      FUN_00424db0(&stack0x00000020,uVar5);
      iVar3 = *(int *)(unaff_ESI + 8);
      if (iVar3 != unaff_ESI + 0xc) {
        if (iVar3 != unaff_EBP) {
          FUN_00423dd0(iVar3);
        }
        *(int *)(unaff_ESI + 8) = unaff_EBP;
        *(short *)(unaff_ESI + 4) = sVar7;
      }
      *(short *)(unaff_ESI + 6) = sVar7;
      FUN_00423dd0();
      pcVar4 = (char *)(*(uint *)(unaff_EBX + 0x79) & 0xffffefff);
      *(char **)(unaff_EBX + 0x79) = pcVar4;
    }
  }
  return pcVar4;
}


