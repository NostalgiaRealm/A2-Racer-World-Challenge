
/* ==== FUN_004d2d9f @ 004d2d9f ==== 
 * signature: undefined FUN_004d2d9f(void)
 * body: 004d2d9f-004d2e6c
 */

void FUN_004d2d9f(void)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined4 *puVar7;
  uint uVar8;
  int in_EAX;
  int unaff_EBP;
  int *unaff_ESI;
  uint unaff_EDI;
  undefined1 in_ZF;
  uint in_stack_00000010;
  int in_stack_00000014;
  int in_stack_0000001c;
  int in_stack_00000024;
  char *in_stack_00000028;
  char cStack0000002c;
  char cStack0000002d;
  
  do {
    if (!(bool)in_ZF) {
      FUN_0048bfe0(&stack0x00000018,in_EAX,s_general_0063b1e4,s_texturechange_0064525c,
                   s_false_0063fe3c);
      cVar6 = FUN_004776b0();
      FUN_004780a0();
      if (cVar6 != '\0') {
        unaff_EBP = unaff_EBP + 1;
      }
    }
    pcVar5 = in_stack_00000028;
    unaff_ESI = (int *)unaff_ESI[1];
    if (unaff_ESI == (int *)0x0) {
      iVar4 = in_stack_00000024;
      if (0 < unaff_EBP) goto LAB_004d2e4e;
      do {
        FUN_0057b750();
        (**(code **)(**(int **)(unaff_EDI + 0x18) + 0xa0))(&stack0x0000001c,unaff_EDI);
        iVar4 = in_stack_00000024;
        if (in_stack_0000001c != 0) {
          FUN_004019a0();
          iVar4 = in_stack_00000024;
        }
LAB_004d2e4e:
        do {
          in_stack_00000010 = in_stack_00000010 + 1;
          if (*(uint *)(iVar4 + 0xf0) <= in_stack_00000010) {
            return;
          }
          piVar1 = *(int **)(*(int *)(iVar4 + 0xe8) + in_stack_00000010 * 4);
        } while (piVar1 == (int *)0x0);
        for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00666ec8) {
            bVar3 = 1;
            goto LAB_004d2cd4;
          }
        }
        bVar3 = 0;
LAB_004d2cd4:
        uVar8 = -(uint)bVar3 & (uint)piVar1;
        if (uVar8 != 0) {
          if ((cStack0000002d == '\0') && (cStack0000002c == '\0')) {
            (**(code **)(**(int **)(uVar8 + 0x18) + 0xa0))(&stack0x00000014,uVar8);
            if (in_stack_00000014 != 0) {
              FUN_004019a0();
            }
          }
          else {
            if ((*pcVar5 == '\0') || (cStack0000002c == '\0')) {
              FUN_00474b20();
            }
            iVar2 = *(int *)(uVar8 + 0xec);
            FUN_0057fc30(*(undefined2 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x1c),0,
                         *(undefined4 *)(iVar2 + 0x24),0);
            *(undefined2 *)(iVar2 + 0x2e) = 0xffff;
          }
          goto LAB_004d2e4e;
        }
        for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00666ff8) {
            bVar3 = 1;
            goto LAB_004d2d7b;
          }
        }
        bVar3 = 0;
LAB_004d2d7b:
        unaff_EDI = -(uint)bVar3 & (uint)piVar1;
        if (unaff_EDI == 0) {
          for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[1]) {
            if (puVar7 == &DAT_00666f00) {
              bVar3 = 1;
              goto LAB_004d2e2d;
            }
          }
          bVar3 = 0;
LAB_004d2e2d:
          if ((-(uint)bVar3 & (uint)piVar1) != 0) {
            FUN_004d2bd0(-(uint)bVar3 & (uint)piVar1,pcVar5,_cStack0000002c);
          }
          goto LAB_004d2e4e;
        }
        unaff_EBP = 0;
      } while ((*pcVar5 == '\0') || (unaff_ESI = (int *)(unaff_EDI + 0xf4), unaff_ESI == (int *)0x0)
              );
    }
    in_EAX = *unaff_ESI;
    in_ZF = in_EAX == 0;
  } while( true );
}


