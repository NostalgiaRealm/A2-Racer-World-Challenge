
/* ==== FUN_004b5566 @ 004b5566 ==== 
 * signature: undefined FUN_004b5566(void)
 * body: 004b5566-004b556f
 */

void __fastcall FUN_004b5566(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int *piVar6;
  int *unaff_ESI;
  char in_SF;
  char in_OF;
  int *in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  char in_stack_0000002c;
  
  if (in_OF == in_SF) {
    return;
  }
  do {
    *(undefined1 *)(unaff_ESI + 0xf) = 1;
    (**(code **)(param_2 + 4))();
    do {
      do {
        do {
          *(undefined1 *)(unaff_EBP + 0x19) = 1;
LAB_004b553a:
          in_stack_0000001c = in_stack_0000001c + 1;
          in_stack_00000020 = in_stack_00000020 + 0x1c;
          if ((int)(uint)*(ushort *)(in_stack_00000018 + 1) <= in_stack_0000001c) {
            return;
          }
          unaff_EBP = in_stack_00000020 + *in_stack_00000018;
          if (in_stack_0000002c == '\0') {
            piVar2 = *(int **)(unaff_EBP + 0x14);
            iVar4 = piVar2[0x11];
            uVar1 = *(undefined1 *)(unaff_EBP + 0x19);
            if (*(char *)(iVar4 + 0x40) != '\0') {
              *(undefined1 *)(piVar2 + 0xf) = 0;
              if ((char)piVar2[7] != '\0') {
                iVar5 = 0;
                if (*(ushort *)(iVar4 + 8) != 0) {
                  piVar6 = *(int **)(iVar4 + 4);
                  do {
                    if ((int *)*piVar6 == piVar2) {
                      FUN_0047b740(iVar5);
                      goto LAB_004b53dc;
                    }
                    iVar5 = iVar5 + 1;
                    piVar6 = piVar6 + 1;
                  } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 8));
                  (**(code **)(*piVar2 + 8))();
                  *(undefined1 *)(unaff_EBP + 0x19) = uVar1;
                  goto LAB_004b553a;
                }
              }
LAB_004b53dc:
              (**(code **)(*piVar2 + 8))();
            }
            *(undefined1 *)(unaff_EBP + 0x19) = uVar1;
            goto LAB_004b553a;
          }
          if ((*(char *)(unaff_EBP + 0x19) == '\0') ||
             (cVar3 = (**(code **)(**(int **)(unaff_EBP + 0x14) + 0x2c))(), cVar3 != '\0'))
          goto LAB_004b553a;
        } while (*(char *)(unaff_EBP + 0x18) == '\0');
        piVar2 = *(int **)(unaff_EBP + 0x14);
        if (*(char *)(piVar2[0x11] + 0x40) != '\0') {
          piVar2[2] = 0;
          if ((char)piVar2[7] == '\0') {
            FUN_004b1240();
            (**(code **)(*piVar2 + 0xc))();
          }
          else {
            FUN_004b1240();
            (**(code **)(*piVar2 + 0x14))();
          }
        }
        unaff_ESI = *(int **)(unaff_EBP + 0x14);
      } while (*(char *)(unaff_ESI[0x11] + 0x40) == '\0');
      *(undefined1 *)(unaff_ESI + 5) = 1;
      if ((*(char *)(unaff_ESI[0x11] + 0x40) != '\0') && (unaff_ESI[0x15] == 0)) {
        iVar4 = FUN_004b2650(unaff_ESI,unaff_ESI[0x14]);
        unaff_ESI[0x15] = iVar4;
      }
      cVar3 = FUN_004b1d80();
    } while (cVar3 == '\0');
    if (((char)unaff_ESI[7] != '\0') && ((char)unaff_ESI[0xf] == '\0')) {
      iVar4 = unaff_ESI[0x11];
      if ((uint)*(ushort *)(iVar4 + 10) < *(ushort *)(iVar4 + 8) + 1) {
        FUN_00558420();
        FUN_0048de20();
      }
      piVar2 = (int *)(*(int *)(iVar4 + 4) + (uint)*(ushort *)(iVar4 + 8) * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)unaff_ESI;
      }
      *(short *)(iVar4 + 8) = *(short *)(iVar4 + 8) + 1;
    }
    param_2 = *unaff_ESI;
  } while( true );
}


