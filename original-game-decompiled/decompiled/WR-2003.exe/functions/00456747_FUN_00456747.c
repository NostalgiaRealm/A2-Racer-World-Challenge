
/* ==== FUN_00456747 @ 00456747 ==== 
 * signature: undefined FUN_00456747(void)
 * body: 00456747-0045674f
 */

/* WARNING: Instruction at (ram,0x0045674f) overlaps instruction at (ram,0x0045674d)
    */
/* WARNING: Removing unreachable block (ram,0x00456761) */

void __fastcall FUN_00456747(int param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int in_EAX;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int unaff_EBX;
  int *piVar10;
  undefined4 *unaff_ESI;
  undefined4 *puVar11;
  bool in_CF;
  bool in_OF;
  uint uStack00000004;
  int in_stack_00000010;
  uint in_stack_00000014;
  int *piStack00000018;
  uint in_stack_0000001c;
  int iStack00000020;
  int iStack00000024;
  int in_stack_00000028;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_00000044;
  undefined4 in_stack_0000004c;
  int in_stack_00000050;
  undefined4 in_stack_00000054;
  
  if (!in_CF) {
    return;
  }
  if (!in_OF) {
    do {
      puVar4 = (undefined4 *)(unaff_EBX + 0xc0);
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar4 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        puVar4 = puVar4 + 1;
      }
      *(undefined4 *)(unaff_EBX + 0xe4) = *(undefined4 *)(in_EAX + 0x78);
      *(undefined4 *)(unaff_EBX + 0xe8) = *(undefined4 *)(in_EAX + 0x7c);
      *(undefined4 *)(unaff_EBX + 0xec) = *(undefined4 *)(in_EAX + 0x80);
      do {
        in_stack_00000014 = in_stack_00000014 + 1;
        do {
          if ((*(uint *)(in_stack_00000010 + 0x38) <= in_stack_0000001c) &&
             (*(uint *)(in_stack_00000050 + 0x38) <= in_stack_00000014)) {
            FUN_0045b340();
            FUN_0045b340();
            return;
          }
          piVar9 = (int *)0x0;
          iStack00000020 = 0;
          iStack00000024 = 0;
          piStack00000018 = (int *)0x0;
          if (in_stack_0000001c < *(uint *)(in_stack_00000010 + 0x38)) {
            iStack00000024 = *(int *)(*(int *)(in_stack_00000010 + 0x30) + in_stack_0000001c * 4);
            uVar1 = *(uint *)(iStack00000024 + 0x30);
            if (uVar1 != 0) {
              cVar3 = FUN_00407a70(&DAT_00667000);
              piVar9 = (int *)(-(uint)(cVar3 != '\0') & uVar1);
            }
          }
          if (in_stack_00000014 < *(uint *)(in_stack_00000050 + 0x38)) {
            iStack00000020 = *(int *)(*(int *)(in_stack_00000050 + 0x30) + in_stack_00000014 * 4);
            piStack00000018 = *(int **)(iStack00000020 + 0x30);
            if (piStack00000018 == (int *)0x0) {
              piStack00000018 = (int *)0x0;
            }
            else {
              puVar4 = (undefined4 *)(**(code **)(*piStack00000018 + 4))();
              if (puVar4 == (undefined4 *)0x0) {
                piStack00000018 = (int *)0x0;
              }
              else {
                do {
                  if (puVar4 == &DAT_00667000) goto LAB_00456269;
                  puVar4 = (undefined4 *)puVar4[1];
                } while (puVar4 != (undefined4 *)0x0);
                piStack00000018 = (int *)0x0;
              }
            }
          }
LAB_00456269:
          if (iStack00000024 == 0) {
            if (iStack00000020 != 0) {
              piVar5 = (int *)FUN_00423d90(0x38);
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                *piVar5 = (int)piStack00000018;
                piVar5[10] = piStack00000018[0x14];
                piVar5[0xb] = piStack00000018[0x15];
                piVar5[0xc] = piStack00000018[0x16];
                piVar10 = piStack00000018 + 0xb;
                piVar6 = piVar5;
                for (iVar8 = 9; piVar6 = piVar6 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
                  *piVar6 = *piVar10;
                  piVar10 = piVar10 + 1;
                }
                piVar5[0xd] = piStack00000018[0x17];
              }
              puVar4 = (undefined4 *)FUN_0047bb40(0xc);
              piVar6 = (int *)(in_stack_00000010 + 0x5c);
              *puVar4 = piVar5;
              puVar4[1] = 0;
              puVar4[2] = *(undefined4 *)(in_stack_00000010 + 100);
              if (*(int *)(in_stack_00000010 + 100) == 0) goto LAB_00456353;
              *(undefined4 **)(*(int *)(in_stack_00000010 + 100) + 4) = puVar4;
              goto LAB_00456356;
            }
          }
          else if (iStack00000020 == 0) {
            piVar5 = (int *)FUN_00423d90(0x38);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              *piVar5 = (int)piVar9;
              piVar5[10] = piVar9[0x14];
              piVar5[0xb] = piVar9[0x15];
              piVar5[0xc] = piVar9[0x16];
              piVar10 = piVar9 + 0xb;
              piVar6 = piVar5;
              for (iVar8 = 9; piVar6 = piVar6 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar6 = *piVar10;
                piVar10 = piVar10 + 1;
              }
              piVar5[0xd] = piVar9[0x17];
            }
            puVar4 = (undefined4 *)FUN_0047bb40(0xc);
            piVar6 = (int *)(in_stack_00000050 + 0x5c);
            *puVar4 = piVar5;
            puVar4[1] = 0;
            puVar4[2] = *(undefined4 *)(in_stack_00000050 + 100);
            if (*(int *)(in_stack_00000050 + 100) == 0) {
LAB_00456353:
              piVar6[1] = (int)puVar4;
            }
            else {
              *(undefined4 **)(*(int *)(in_stack_00000050 + 100) + 4) = puVar4;
            }
LAB_00456356:
            piVar6[2] = (int)puVar4;
            *piVar6 = *piVar6 + 1;
          }
          if (((piVar9 != (int *)0x0) && (piStack00000018 != (int *)0x0)) &&
             (piVar9 != piStack00000018)) {
            iVar8 = (**(code **)(in_stack_00000028 + 4))(piVar9);
            puVar4 = *(undefined4 **)(in_stack_00000034 + iVar8 * 4);
            if (puVar4 != (undefined4 *)0x0) {
LAB_0045638e:
              cVar3 = (**(code **)(in_stack_00000028 + 8))(piVar9,*puVar4);
              if (cVar3 == '\0') goto code_r0x004563a1;
              piVar9 = (int *)FUN_00423d90(0x38);
              if (piVar9 == (int *)0x0) {
                piVar9 = (int *)0x0;
              }
              else {
                *piVar9 = (int)piStack00000018;
                piVar9[10] = piStack00000018[0x14];
                piVar9[0xb] = piStack00000018[0x15];
                piVar9[0xc] = piStack00000018[0x16];
                piVar6 = piStack00000018 + 0xb;
                piVar5 = piVar9;
                for (iVar8 = 9; piVar5 = piVar5 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
                  *piVar5 = *piVar6;
                  piVar6 = piVar6 + 1;
                }
                piVar9[0xd] = piStack00000018[0x17];
              }
              puVar4 = (undefined4 *)FUN_0047bb40(0xc);
              piVar5 = (int *)(in_stack_00000010 + 0x5c);
              *puVar4 = piVar9;
              puVar4[1] = 0;
              puVar4[2] = *(undefined4 *)(in_stack_00000010 + 100);
              if (*(int *)(in_stack_00000010 + 100) == 0) {
                *(undefined4 **)(in_stack_00000010 + 0x60) = puVar4;
                *(undefined4 **)(in_stack_00000010 + 100) = puVar4;
                *piVar5 = *piVar5 + 1;
              }
              else {
                *(undefined4 **)(*(int *)(in_stack_00000010 + 100) + 4) = puVar4;
                *(undefined4 **)(in_stack_00000010 + 100) = puVar4;
                *piVar5 = *piVar5 + 1;
              }
              goto LAB_00456640;
            }
LAB_004563a8:
            iVar8 = (**(code **)(in_stack_00000038 + 4))(piStack00000018);
            puVar4 = *(undefined4 **)(in_stack_00000044 + iVar8 * 4);
            if (puVar4 != (undefined4 *)0x0) {
LAB_004563c7:
              cVar3 = (**(code **)(in_stack_00000038 + 8))(piStack00000018,*puVar4);
              if (cVar3 == '\0') goto code_r0x004563de;
              piVar5 = (int *)FUN_00423d90(0x38);
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                FUN_0042d8d0();
                *piVar5 = (int)piVar9;
                piVar5[10] = piVar9[0x14];
                piVar5[0xb] = piVar9[0x15];
                piVar5[0xc] = piVar9[0x16];
                piVar10 = piVar9 + 0xb;
                piVar6 = piVar5;
                for (iVar8 = 9; piVar6 = piVar6 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
                  *piVar6 = *piVar10;
                  piVar10 = piVar10 + 1;
                }
                piVar5[0xd] = piVar9[0x17];
              }
              puVar4 = (undefined4 *)FUN_0047bb40(0xc);
              *puVar4 = piVar5;
              puVar4[1] = 0;
              puVar4[2] = *(undefined4 *)(in_stack_00000050 + 100);
              if (*(int *)(in_stack_00000050 + 100) == 0) goto LAB_00456550;
              *(undefined4 **)(*(int *)(in_stack_00000050 + 100) + 4) = puVar4;
              goto LAB_00456553;
            }
LAB_004564df:
            piVar5 = (int *)FUN_00423d90(0x38);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              FUN_0042d8d0();
              *piVar5 = (int)piVar9;
              piVar5[10] = piVar9[0x14];
              piVar5[0xb] = piVar9[0x15];
              piVar5[0xc] = piVar9[0x16];
              piVar10 = piVar9 + 0xb;
              piVar6 = piVar5;
              for (iVar8 = 9; piVar6 = piVar6 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar6 = *piVar10;
                piVar10 = piVar10 + 1;
              }
              piVar5[0xd] = piVar9[0x17];
            }
            puVar4 = (undefined4 *)FUN_0047bb40(0xc);
            *puVar4 = piVar5;
            puVar4[1] = 0;
            puVar4[2] = *(undefined4 *)(in_stack_00000050 + 100);
            if (*(int *)(in_stack_00000050 + 100) == 0) {
LAB_00456550:
              *(undefined4 **)(in_stack_00000050 + 0x60) = puVar4;
            }
            else {
              *(undefined4 **)(*(int *)(in_stack_00000050 + 100) + 4) = puVar4;
            }
LAB_00456553:
            *(undefined4 **)(in_stack_00000050 + 100) = puVar4;
            *(int *)(in_stack_00000050 + 0x5c) = *(int *)(in_stack_00000050 + 0x5c) + 1;
            iStack00000020 = 0;
          }
          if (iStack00000024 != 0) {
            if ((*(char *)(in_stack_00000010 + 0x84) != '\0') &&
               (in_stack_0000001c == *(uint *)(in_stack_00000010 + 0x6c))) {
              FUN_0044e1c0(in_stack_00000010 + 0xc0,in_stack_00000010 + 0xe4);
            }
            FUN_00455610(in_stack_0000004c,in_stack_0000001c);
            piVar5 = (int *)FUN_00423d90(0x38);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              FUN_0042d8d0();
              *piVar5 = (int)piVar9;
              piVar5[10] = piVar9[0x14];
              piVar5[0xb] = piVar9[0x15];
              piVar5[0xc] = piVar9[0x16];
              piVar10 = piVar9 + 0xb;
              piVar6 = piVar5;
              for (iVar8 = 9; piVar6 = piVar6 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar6 = *piVar10;
                piVar10 = piVar10 + 1;
              }
              piVar5[0xd] = piVar9[0x17];
            }
            FUN_005d0f60(piVar5);
            if ((*(char *)(in_stack_00000010 + 0x84) != '\0') &&
               (in_stack_0000001c == *(uint *)(in_stack_00000010 + 0x6c))) {
              iVar8 = *(int *)(in_stack_00000010 + 0x70);
              puVar4 = (undefined4 *)(iVar8 + 0x54);
              puVar11 = (undefined4 *)(in_stack_00000010 + 0xc0);
              for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
                *puVar11 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar11 = puVar11 + 1;
              }
              *(undefined4 *)(in_stack_00000010 + 0xe4) = *(undefined4 *)(iVar8 + 0x78);
              *(undefined4 *)(in_stack_00000010 + 0xe8) = *(undefined4 *)(iVar8 + 0x7c);
              *(undefined4 *)(in_stack_00000010 + 0xec) = *(undefined4 *)(iVar8 + 0x80);
            }
            in_stack_0000001c = in_stack_0000001c + 1;
          }
LAB_00456640:
        } while (iStack00000020 == 0);
        if ((*(char *)(in_stack_00000050 + 0x84) != '\0') &&
           (in_stack_00000014 == *(uint *)(in_stack_00000050 + 0x6c))) {
          FUN_0044e1c0(in_stack_00000050 + 0xc0,in_stack_00000050 + 0xe4);
        }
        FUN_00455610(in_stack_00000054,in_stack_00000014);
        piVar9 = (int *)FUN_00423d90(0x38);
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          FUN_0042d8d0();
          *piVar9 = (int)piStack00000018;
          piVar9[10] = piStack00000018[0x14];
          piVar9[0xb] = piStack00000018[0x15];
          piVar9[0xc] = piStack00000018[0x16];
          piVar6 = piStack00000018 + 0xb;
          piVar5 = piVar9;
          for (iVar8 = 9; piVar5 = piVar5 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar5 = *piVar6;
            piVar6 = piVar6 + 1;
          }
          piVar9[0xd] = piStack00000018[0x17];
        }
        FUN_005d0f60(piVar9);
      } while ((*(char *)(in_stack_00000050 + 0x84) == '\0') ||
              (in_stack_00000014 != *(uint *)(in_stack_00000050 + 0x6c)));
      in_EAX = *(int *)(in_stack_00000050 + 0x70);
      unaff_ESI = (undefined4 *)(in_EAX + 0x54);
      unaff_EBX = in_stack_00000050;
    } while( true );
  }
  *(char *)(param_1 + 0x55) = *(char *)(param_1 + 0x55) + param_2;
  puVar4 = *(undefined4 **)(param_1 + 0x60);
  while (puVar4 != (undefined4 *)0x0) {
    uVar2 = *puVar4;
    puVar4 = (undefined4 *)puVar4[1];
    FUN_00423dd0(uVar2);
  }
  iVar8 = *(int *)(param_1 + 0x60);
  while (iVar8 != 0) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar8 + 4);
    if (iVar8 != 0) {
      FUN_0047bb80(iVar8,0xc);
    }
    iVar8 = *(int *)(param_1 + 0x60);
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  uStack00000004 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 0x30) + uStack00000004 * 4) + 0x30);
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar9 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00667000) goto LAB_004567ee;
        }
        piVar9 = (int *)0x0;
      }
LAB_004567ee:
      piVar5 = (int *)FUN_00423d90(0x38);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        *piVar5 = (int)piVar9;
        piVar5[10] = piVar9[0x14];
        piVar5[0xb] = piVar9[0x15];
        piVar5[0xc] = piVar9[0x16];
        piVar10 = piVar9 + 0xb;
        piVar6 = piVar5;
        for (iVar8 = 9; piVar6 = piVar6 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar6 = *piVar10;
          piVar10 = piVar10 + 1;
        }
        piVar5[0xd] = piVar9[0x17];
      }
      puVar4 = (undefined4 *)FUN_0047bb40(0xc);
      *puVar4 = piVar5;
      puVar4[1] = 0;
      puVar4[2] = *(undefined4 *)(param_1 + 100);
      if (*(int *)(param_1 + 100) == 0) {
        *(undefined4 **)(param_1 + 0x60) = puVar4;
      }
      else {
        *(undefined4 **)(*(int *)(param_1 + 100) + 4) = puVar4;
      }
      *(undefined4 **)(param_1 + 100) = puVar4;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      uStack00000004 = uStack00000004 + 1;
    } while (uStack00000004 < *(uint *)(param_1 + 0x38));
  }
  return;
code_r0x004563a1:
  puVar4 = (undefined4 *)puVar4[2];
  if (puVar4 == (undefined4 *)0x0) goto LAB_004563a8;
  goto LAB_0045638e;
code_r0x004563de:
  puVar4 = (undefined4 *)puVar4[2];
  if (puVar4 == (undefined4 *)0x0) goto LAB_004564df;
  goto LAB_004563c7;
}


