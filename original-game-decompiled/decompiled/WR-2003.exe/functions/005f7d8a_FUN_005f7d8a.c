
/* ==== FUN_005f7d8a @ 005f7d8a ==== 
 * signature: undefined FUN_005f7d8a(void)
 * body: 005f7d8a-005f7d8b
 */

/* WARNING: Instruction at (ram,0x005f7e4e) overlaps instruction at (ram,0x005f7e4d)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x005f7e24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f7d8a(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  byte *pbVar2;
  double dVar3;
  byte bVar4;
  char cVar8;
  char *in_EAX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar13;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  char cVar14;
  undefined2 uVar15;
  int iVar17;
  byte bVar19;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int *piVar20;
  int unaff_EDI;
  int iVar21;
  bool bVar22;
  int unaff_retaddr;
  int iStack0000001c;
  int iStack00000024;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  char *pcVar16;
  char cVar18;
  
  bVar13 = (byte)((uint)param_2 >> 8);
  *(byte *)(unaff_EBP + 0x5f) = *(byte *)(unaff_EBP + 0x5f) ^ bVar13;
  pcVar16 = (char *)(unaff_EBX + 0x69005f7d);
  bVar4 = (byte)in_EAX;
  *pcVar16 = *pcVar16 + bVar4;
  if (*pcVar16 == '\0') {
    cVar14 = *unaff_ESI;
    cVar18 = (char)param_1;
    *unaff_ESI = *unaff_ESI + cVar18;
    if (SCARRY1(cVar14,cVar18) == *unaff_ESI < '\0') {
      *in_EAX = *in_EAX + bVar4;
      goto code_r0x005f7df6;
    }
    cVar14 = (char)param_2;
    if ((byte)(bVar13 + bVar4) != '\0') {
      *(byte *)(unaff_retaddr + 0xf5756db) = *(byte *)(unaff_retaddr + 0xf5756db) | bVar4;
      bVar22 = false;
      unaff_EBP = unaff_retaddr;
code_r0x005f7e07:
      pbVar2 = (byte *)(unaff_EBX + 0x7d8b1875);
      bVar4 = *pbVar2;
      *pbVar2 = *pbVar2 + (byte)param_1;
      cVar18 = (char)in_EAX + bVar22 + -0x73 + CARRY1(bVar4,(byte)param_1);
      in_EAX = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar18);
      *in_EAX = *in_EAX + cVar18;
code_r0x005f7e16:
      in_EAX[-0x73] = in_EAX[-0x73] + cVar14;
      goto code_r0x005f7e32;
    }
    bVar13 = (byte)((uint)param_1 >> 8);
    cVar8 = (char)((uint)in_EAX >> 8) + bVar13;
    in_EAX = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(cVar8,bVar4));
    bVar22 = cVar8 == '\0';
    if (!bVar22) goto code_r0x005f7e02;
    bVar19 = (byte)((uint)unaff_EBX >> 8);
    bVar22 = CARRY1(bVar13,bVar19);
    param_1 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar13 + bVar19,cVar18));
    if ((byte)(bVar13 + bVar19) != '\0') goto code_r0x005f7e07;
    pcVar16 = (char *)(param_1 + -0x69ffa089);
    *pcVar16 = *pcVar16;
    if (*pcVar16 < '\0') goto code_r0x005f7e32;
    *(char *)(unaff_EDI + 0x7a) = *(char *)(unaff_EDI + 0x7a) + cVar18;
    if (cVar18 < '\0') goto code_r0x005f7e16;
    cVar18 = cVar18 + (char)unaff_EBX;
    uVar15 = CONCAT11(cVar18,cVar14);
    pcVar16 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),uVar15);
    if (cVar18 < '\0') goto code_r0x005f7e32;
    pcVar1 = pcVar16 + -0x6affa089;
    *pcVar1 = *pcVar1 + bVar19;
    if (-1 < *pcVar1) goto code_r0x005f7e32;
    pcVar1 = (char *)(unaff_retaddr + -0x45ffa088);
    *pcVar1 = *pcVar1;
    if (*pcVar1 != '\0') goto code_r0x005f7e32;
    pcVar1 = (char *)(unaff_EBX + -0x4bffa083);
    *pcVar1 = *pcVar1 + bVar4;
    if ((POPCOUNT(*pcVar1) & 1U) == 0) goto code_r0x005f7e32;
    (&stack0x7cf70063)[unaff_retaddr * 2] = (&stack0x7cf70063)[unaff_retaddr * 2] + bVar4;
    pcVar1 = (char *)(unaff_EBX + -0x7cffa083);
    cVar18 = *pcVar1;
    *pcVar1 = *pcVar1 + bVar4;
    if (SCARRY1(cVar18,bVar4) == *pcVar1 < '\0') {
      unaff_EBP = unaff_EBP + 1;
      in_EAX = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),bVar4) | 0x6677af);
    }
    else {
      pbVar2 = (byte *)(unaff_EBX + -0x45ffa083);
      bVar13 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar4;
      if (CARRY1(bVar13,bVar4) || *pbVar2 == 0) {
        *pcVar16 = *pcVar16;
        if (-1 < *pcVar16) {
          *param_3 = *param_3 - param_1;
          LOCK();
          iVar7 = param_3[-0x3ffffb];
          param_3[-0x3ffffb] = (int)pcVar16;
          UNLOCK();
          *(char *)(unaff_EBX + 0x448b005f) = *(char *)(unaff_EBX + 0x448b005f) + (char)iVar7;
          goto LAB_005f7e62;
        }
        *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + cVar14;
        in(uVar15);
        goto code_r0x005f7df6;
      }
    }
  }
  else {
code_r0x005f7df6:
    bVar22 = *(int *)(unaff_EBP + 8) == 0;
code_r0x005f7e02:
    if (bVar22) {
      return;
    }
code_r0x005f7e32:
    DAT_00667e20 = 0;
    FUN_005f5c90();
    in_EAX = *(char **)(unaff_EBP + 0xc);
    param_1 = DAT_006677a4;
  }
  iStack00000024 = DAT_006677a4;
  switch(in_EAX) {
  case (char *)0x0:
    goto switchD_005f7e56_caseD_0;
  case (char *)0x1:
  case (char *)0x8:
  case (char *)0xa:
  case (char *)0xf:
  case (char *)0x19:
    goto LAB_005f7e62;
  case (char *)0x3:
    goto LAB_005f7e62;
  case (char *)0x4:
    if (DAT_00667dc4 == 0) {
      FUN_005e04e0();
    }
    FUN_005592e1();
    return;
  case (char *)0x5:
  case (char *)0x6:
    if (*(int *)(unaff_EBP + 0x10) == 0) {
      return;
    }
    iVar7 = FUN_005f6ab0();
    FUN_00613611();
    if (iVar7 != 0) {
      iVar17 = *(int *)(iVar7 + 4);
      piVar20 = (int *)(iVar7 + 8);
      while (iVar17 != 0) {
        FUN_005fd980();
        iVar17 = *piVar20;
        piVar20 = piVar20 + 1;
      }
    }
    FUN_005dc8c0();
    return;
  case (char *)0x7:
    if ((param_1 < 5) && ((DAT_00667780 == 0 || (param_1 < 4)))) {
      if (param_1 == 2) {
        if ((DAT_006676e0 != 0) || (DAT_006675ac != 0)) {
          FUN_00424060();
          param_1 = DAT_006677a4;
          goto LAB_005f7f5b;
        }
LAB_005f7f8f:
        if (DAT_0066764c != 4) goto LAB_005f7fd5;
LAB_005f7f97:
        if ((DAT_006676e4 != 0) && (FUN_00424060(), DAT_0066764c != 4)) goto LAB_005f7fd5;
        if ((DAT_006675ac != 0) && (DAT_00667660 != 0)) {
          FUN_00424060();
          goto LAB_005f7fd5;
        }
      }
      else {
LAB_005f7f5b:
        if (param_1 != 4) goto LAB_005f7f8f;
        if ((DAT_00667658 != 0) || (DAT_00667668 != 0)) {
LAB_005f7f82:
          FUN_00424060();
          goto LAB_005f7f8f;
        }
        if (DAT_0066764c == 4) {
          if (DAT_00667644 != 0) goto LAB_005f7f82;
          goto LAB_005f7f97;
        }
LAB_005f7fd5:
        if (DAT_0066764c == 2) {
          FUN_005592e1();
          goto LAB_005f80cd;
        }
        if (DAT_0066764c == 3) {
          FUN_005592e1();
          goto LAB_005f80cd;
        }
        if (DAT_0066764c != 4) goto LAB_005f80cd;
      }
      DAT_00667e38 = DAT_00667e38 + 1;
      for (iVar7 = *(int *)(unaff_EBP + 0x10); (iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0));
          iVar7 = *(int *)(iVar7 + 0x30)) {
        FUN_005f9a70();
      }
      if (*(int *)(unaff_EBP + 0x14) != 0) {
        piVar20 = (int *)(*(int *)(unaff_EBP + 0x14) + 4);
        iVar7 = *piVar20;
        while (iVar7 != 0) {
          piVar20 = piVar20 + 1;
          FUN_005f9a70();
          iVar7 = *piVar20;
        }
      }
      DAT_00667ea4 = 0;
      DAT_00667e1c = 0;
      FUN_005592e1();
LAB_005f80cd:
      if (DAT_00667650 != 0) {
        DAT_00667e20 = DAT_00667e20 + 1;
        iStack00000024 = FUN_005dc790();
        iStack00000024 = iStack00000024 + DAT_006677ac;
        if ((DAT_006675a8 != 0) && (DAT_00667580 != 0)) {
          iStack00000024 = iStack00000024 + -1;
        }
        FUN_005592e1();
        iVar7 = iStack00000024;
        while (iVar7 != 0) {
          iVar7 = iVar7 + -1;
          if (iVar7 % 0x14 == 0) {
            FUN_005592e1();
          }
          FUN_005592e1();
        }
        FUN_005592e1();
        iVar7 = iStack00000024 + -2;
        if (iStack00000024 != 1) {
          do {
            if (iVar7 % 0x14 == 0) {
              FUN_005592e1();
            }
            FUN_005592e1();
            bVar22 = iVar7 != 0;
            iVar7 = iVar7 + -1;
          } while (bVar22);
        }
        FUN_005592e1();
        puVar10 = DAT_006677b0 + DAT_006677ac * DAT_006677a4 * 2;
        for (puVar6 = DAT_006677b0; puVar6 < puVar10; puVar6 = puVar6 + DAT_006677a4 * 2) {
          if (((DAT_006675a8 == 0) || (DAT_00667580 == 0)) ||
             (iVar7 = FUN_005de850(), iVar7 != DAT_006677ac + -1)) {
            if (DAT_0066764c == 4) {
              FUN_005de850();
              iVar7 = DAT_006677a4;
              if (puVar6 != (undefined4 *)0x0) {
                for (; iVar7 != 0; iVar7 = iVar7 + -1) {
                  FUN_005592e1();
                }
                FUN_005592e1();
              }
            }
            else {
              iVar17 = 0;
              iVar7 = 0;
              if (DAT_006677a4 < 1) {
LAB_005f82c9:
                puVar5 = &stack0x00000084 + iVar7 * 2;
                for (uVar11 = (3 - iVar7) * 2 & 0x3ffffffe; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *puVar5 = 0;
                  puVar5 = puVar5 + 1;
                }
              }
              else {
                puVar5 = &stack0x00000084;
                puVar9 = puVar6;
                do {
                  if (DAT_006677a4 == 4) {
                    if (iVar17 != DAT_006675b0) {
LAB_005f82a8:
                      *puVar5 = *puVar9;
                      puVar5[1] = puVar9[1];
                      goto LAB_005f82b2;
                    }
                  }
                  else {
                    if (iVar17 != DAT_006675b0) goto LAB_005f82a8;
                    *puVar5 = 0;
                    puVar5[1] = 0;
LAB_005f82b2:
                    iVar7 = iVar7 + 1;
                    puVar5 = puVar5 + 2;
                  }
                  iVar17 = iVar17 + 1;
                  puVar9 = puVar9 + 2;
                } while (iVar17 < DAT_006677a4);
                if (iVar7 < 3) goto LAB_005f82c9;
              }
              iVar7 = 3;
              do {
                FUN_005592e1();
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              FUN_005de850();
              FUN_005592e1();
            }
          }
        }
        if (DAT_00667e54 != 0) {
          puVar10 = *(undefined4 **)(DAT_00667e54 + 4);
          puVar6 = (undefined4 *)(DAT_00667e54 + 8);
          while (puVar10 != (undefined4 *)0x0) {
            if (DAT_0066764c == 4) {
              FUN_005de850();
              iVar7 = DAT_006677a4;
              if (puVar10 != (undefined4 *)0x0) {
                for (; iVar7 != 0; iVar7 = iVar7 + -1) {
                  FUN_005592e1();
                }
                FUN_005592e1();
              }
            }
            else {
              iVar17 = 0;
              iVar7 = 0;
              if (DAT_006677a4 < 1) {
LAB_005f8423:
                puVar10 = &stack0x00000084 + iVar7 * 2;
                for (uVar11 = (3 - iVar7) * 2 & 0x3ffffffe; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *puVar10 = 0;
                  puVar10 = puVar10 + 1;
                }
              }
              else {
                puVar5 = &stack0x00000084;
                do {
                  if (DAT_006677a4 == 4) {
                    if (iVar17 != DAT_006675b0) {
LAB_005f8402:
                      *puVar5 = *puVar10;
                      puVar5[1] = puVar10[1];
                      goto LAB_005f840c;
                    }
                  }
                  else {
                    if (iVar17 != DAT_006675b0) goto LAB_005f8402;
                    *puVar5 = 0;
                    puVar5[1] = 0;
LAB_005f840c:
                    iVar7 = iVar7 + 1;
                    puVar5 = puVar5 + 2;
                  }
                  iVar17 = iVar17 + 1;
                  puVar10 = puVar10 + 2;
                } while (iVar17 < DAT_006677a4);
                if (iVar7 < 3) goto LAB_005f8423;
              }
              iVar7 = 3;
              do {
                FUN_005592e1();
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              FUN_005de850();
              FUN_005592e1();
            }
            puVar10 = (undefined4 *)*puVar6;
            puVar6 = puVar6 + 1;
          }
        }
        FUN_005592e1();
      }
      if ((DAT_0066764c == 4) && (DAT_00667660 == 0)) {
        FUN_005592e1();
      }
      _DAT_00667e08 = _DAT_00667bf8 + _DAT_00667bf8;
      dVar3 = _DAT_00667608;
      if (((DAT_00667640 != 0) || (dVar3 = _DAT_00667610, DAT_0066763c != 0)) &&
         (_DAT_00667e08 < dVar3 + _DAT_00667bf8)) {
        _DAT_00667e08 = dVar3 + _DAT_00667bf8;
      }
      _DAT_00667e10 = _DAT_00667e08;
      if ((DAT_00667648 + DAT_006676e4 != 0) && (_DAT_00667e08 < _DAT_00667c00 * 0.02)) {
        _DAT_00667e10 = _DAT_00667c00 * 0.02;
      }
      dVar3 = _DAT_00667598;
      if (((_DAT_00667598 < 8.988465674311579e+307) ||
          (((DAT_00667640 == 0 && (DAT_0066763c != 0)) &&
           (dVar3 = _DAT_006675a0, _DAT_006675a0 < 8.988465674311579e+307)))) &&
         (dVar3 = (1.0 - dVar3) * _DAT_00667c00, _DAT_00667e10 < dVar3)) {
        _DAT_00667e10 = dVar3;
      }
      if (_DAT_00667e10 < (double)CONCAT44(DAT_00667624,DAT_00667620)) {
        _DAT_00667e10 = (double)CONCAT44(DAT_00667624,DAT_00667620);
      }
      if (_DAT_00667dd0 < 8.988465674311579e+307) {
        _DAT_00667e10 = SQRT((double)DAT_006677a4) * _DAT_00667dd0 + _DAT_00667e10;
      }
      if ((DAT_0066764c != 4) &&
         (((DAT_00667648 != 0 || (DAT_006676e4 != 0)) || (DAT_00667644 != 0)))) {
        iVar7 = FUN_005f6ab0();
        if ((DAT_006676e4 != 0) && (DAT_0066764c < 4)) {
          DAT_00667e20 = DAT_00667e20 + 1;
          FUN_005592e1();
          if (iVar7 != 0) {
            iVar17 = *(int *)(iVar7 + 4);
            piVar20 = (int *)(iVar7 + 8);
            while (iVar17 != 0) {
              FUN_005592e1();
              puVar10 = *(undefined4 **)(iVar17 + 8);
              iVar21 = 0;
              iVar17 = 0;
              if (DAT_006677a4 < 1) {
LAB_005f875f:
                puVar10 = &stack0x00000084 + iVar17 * 2;
                for (uVar11 = (3 - iVar17) * 2 & 0x3ffffffe; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *puVar10 = 0;
                  puVar10 = puVar10 + 1;
                }
              }
              else {
                puVar6 = &stack0x00000084;
                do {
                  if (DAT_006677a4 == 4) {
                    if (iVar21 != DAT_006675b0) {
LAB_005f8741:
                      *puVar6 = *puVar10;
                      puVar6[1] = puVar10[1];
                      goto LAB_005f874b;
                    }
                  }
                  else {
                    if (iVar21 != DAT_006675b0) goto LAB_005f8741;
                    *puVar6 = 0;
                    puVar6[1] = 0;
LAB_005f874b:
                    iVar17 = iVar17 + 1;
                    puVar6 = puVar6 + 2;
                  }
                  iVar21 = iVar21 + 1;
                  puVar10 = puVar10 + 2;
                } while (iVar21 < DAT_006677a4);
                if (iVar17 < 3) goto LAB_005f875f;
              }
              iVar17 = 3;
              do {
                FUN_005592e1();
                iVar17 = iVar17 + -1;
              } while (iVar17 != 0);
              FUN_005de850();
              FUN_005592e1();
              FUN_005592e1();
              iVar17 = *piVar20;
              piVar20 = piVar20 + 1;
            }
          }
          FUN_005592e1();
        }
        if ((DAT_00667648 != 0) || (DAT_00667644 != 0)) {
          DAT_00667e78 = 1;
          if ((DAT_00667648 != 0) && ((DAT_006676e4 == 0 && (iVar7 != 0)))) {
            piVar20 = (int *)(iVar7 + 4);
            iVar7 = *piVar20;
            while (iVar7 != 0) {
              piVar20 = piVar20 + 1;
              FUN_005fd600();
              FUN_005fd600();
              iVar7 = *piVar20;
            }
          }
          for (iVar7 = *(int *)(unaff_EBP + 0x10); (iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0));
              iVar7 = *(int *)(iVar7 + 0x30)) {
            if (*(int *)(unaff_EBP + 0x18) == 0) {
              if (DAT_0066765c == 0) {
                if (DAT_00667654 == 0) {
                  if (*(int *)(iVar7 + 0x18) == 0) goto LAB_005f8c1d;
                  iVar17 = FUN_005f3620();
                  uVar11 = (uint)(iVar17 == 0);
                }
                else {
                  uVar11 = ~*(uint *)(iVar7 + 0x50) >> 0x12 & 1;
                }
LAB_005f89da:
                if (uVar11 == 0) goto LAB_005f89e2;
              }
              else {
                if ((*(uint *)(iVar7 + 0x50) & 0x40000) != 0) {
                  uVar11 = (uint)(DAT_00667654 == 0);
                  goto LAB_005f89da;
                }
                if (*(int *)(iVar7 + 0x3c) != 0) {
                  piVar20 = (int *)(*(int *)(iVar7 + 0x3c) + 4);
                  iVar17 = *piVar20;
                  while (iVar17 != 0) {
                    piVar20 = piVar20 + 1;
                    if ((*(uint *)(iVar17 + 0x50) & 0x40000) != 0) goto LAB_005f89e2;
                    iVar17 = *piVar20;
                  }
                }
              }
            }
            else {
LAB_005f89e2:
              if (*(int *)(iVar7 + 0x18) != 0) {
                if ((DAT_00667644 != 0) && (DAT_0066764c < 4)) {
                  FUN_005f94e0();
                }
                if (DAT_00667648 != 0) {
                  iVar17 = *(int *)(iVar7 + 0x44);
                  if (iVar17 != 0) {
                    piVar20 = (int *)(iVar17 + 4);
                    iVar17 = *(int *)(iVar17 + 4);
                    while (iVar17 != 0) {
                      piVar20 = piVar20 + 1;
                      FUN_005fd600();
                      FUN_005fd600();
                      iVar17 = *piVar20;
                    }
                  }
                  iVar17 = *(int *)(iVar7 + 0x40);
                  if (iVar17 != 0) {
                    piVar20 = (int *)(iVar17 + 4);
                    iVar17 = *(int *)(iVar17 + 4);
                    while (iVar17 != 0) {
                      piVar20 = piVar20 + 1;
                      in_stack_000000a4 = 0;
                      in_stack_000000a8 = 0x3ff00000;
                      in_stack_000000ac = 0;
                      in_stack_000000b0 = 0;
                      in_stack_000000b4 = 0;
                      in_stack_000000b8 = 0;
                      in_stack_00000084 = 0;
                      in_stack_00000088 = 0x3ff00000;
                      in_stack_0000008c = 0;
                      in_stack_00000090 = 0x3ff00000;
                      in_stack_00000094 = 0;
                      in_stack_00000098 = 0;
                      FUN_005fd600();
                      FUN_005fd600();
                      iVar17 = *piVar20;
                    }
                  }
                }
              }
            }
LAB_005f8c1d:
          }
          iVar7 = *(int *)(unaff_EBP + 0x14);
          if (iVar7 != 0) {
            iVar17 = *(int *)(iVar7 + 4);
            piVar20 = (int *)(iVar7 + 8);
            while (iVar17 != 0) {
              if (*(int *)(unaff_EBP + 0x18) == 0) {
                if (DAT_0066765c == 0) {
                  if (DAT_00667654 == 0) {
                    if (*(int *)(iVar17 + 0x18) == 0) goto LAB_005f8f2d;
                    iVar7 = FUN_005f3620();
                    uVar11 = (uint)(iVar7 == 0);
                  }
                  else {
                    uVar11 = ~*(uint *)(iVar17 + 0x50) >> 0x12 & 1;
                  }
LAB_005f8ceb:
                  if (uVar11 == 0) goto LAB_005f8cf7;
                }
                else {
                  if ((*(uint *)(iVar17 + 0x50) & 0x40000) != 0) {
                    uVar11 = (uint)(DAT_00667654 == 0);
                    goto LAB_005f8ceb;
                  }
                  if (*(int *)(iVar17 + 0x3c) != 0) {
                    piVar12 = (int *)(*(int *)(iVar17 + 0x3c) + 4);
                    iVar7 = *piVar12;
                    while (iVar7 != 0) {
                      piVar12 = piVar12 + 1;
                      if ((*(uint *)(iVar7 + 0x50) & 0x40000) != 0) goto LAB_005f8cf7;
                      iVar7 = *piVar12;
                    }
                  }
                }
              }
              else {
LAB_005f8cf7:
                if (*(int *)(iVar17 + 0x18) != 0) {
                  if ((DAT_00667644 != 0) && (DAT_0066764c < 4)) {
                    FUN_005f94e0();
                  }
                  if (DAT_00667648 != 0) {
                    iVar7 = *(int *)(iVar17 + 0x44);
                    if (iVar7 != 0) {
                      piVar12 = (int *)(iVar7 + 4);
                      iVar7 = *(int *)(iVar7 + 4);
                      while (iVar7 != 0) {
                        piVar12 = piVar12 + 1;
                        in_stack_00000084 = 0;
                        in_stack_00000088 = 0x3ff00000;
                        in_stack_0000008c = 0;
                        in_stack_00000090 = 0;
                        in_stack_00000094 = 0;
                        in_stack_00000098 = 0;
                        in_stack_000000a4 = 0;
                        in_stack_000000a8 = 0x3ff00000;
                        in_stack_000000ac = 0;
                        in_stack_000000b0 = 0x3ff00000;
                        in_stack_000000b4 = 0;
                        in_stack_000000b8 = 0;
                        FUN_005fd600();
                        FUN_005fd600();
                        iVar7 = *piVar12;
                      }
                    }
                    iVar7 = *(int *)(iVar17 + 0x40);
                    if (iVar7 != 0) {
                      piVar12 = (int *)(iVar7 + 4);
                      iVar7 = *(int *)(iVar7 + 4);
                      while (iVar7 != 0) {
                        piVar12 = piVar12 + 1;
                        FUN_005fd600();
                        FUN_005fd600();
                        iVar7 = *piVar12;
                      }
                    }
                  }
                }
              }
LAB_005f8f2d:
              iVar17 = *piVar20;
              piVar20 = piVar20 + 1;
            }
          }
        }
        FUN_005dc8c0();
      }
      DAT_00667e38 = DAT_00667e38 + 1;
      return;
    }
    break;
  case (char *)0x9:
  case (char *)0xb:
  case (char *)0xc:
    if (DAT_00667590 == 0) {
      FUN_005592e1();
      return;
    }
    FUN_005592e1();
    return;
  case (char *)0xd:
    if (DAT_00667780 != 0) {
      FUN_00424060();
    }
    DAT_00667e1c = DAT_00667db4;
    if (DAT_006677a4 < 4) {
      FUN_005592e1();
      return;
    }
LAB_005f7e62:
    FUN_005592e1();
    return;
  case (char *)0xe:
    if (param_1 < 4) {
      if (DAT_00667780 != 0) {
        FUN_00424060();
      }
      FUN_005592e1();
      DAT_00667e1c = 0;
      return;
    }
    break;
  case (char *)0x10:
  case (char *)0x18:
    if (DAT_00667780 == 0) {
      if ((in_EAX == (char *)0x10) || (DAT_006677a4 == 2)) {
        FUN_005dc790();
      }
      else {
        iVar7 = FUN_005dc790();
        DAT_00667e1c = iVar7 + DAT_006677ac;
        if (DAT_006675a8 != 0) {
          iStack00000024 = iStack00000024 + -1;
        }
      }
      FUN_005592e1();
      puVar10 = DAT_006677b0 + DAT_006677ac * DAT_006677a4 * 2;
      for (puVar6 = DAT_006677b0; puVar6 < puVar10; puVar6 = puVar6 + DAT_006677a4 * 2) {
        if ((DAT_00667d50 != 0) && (puVar6 != (undefined4 *)0x0)) {
          if (iStack00000024 != 0) {
            iStack0000001c = iStack00000024;
            do {
              FUN_005592e1();
              iStack0000001c = iStack0000001c + -1;
            } while (iStack0000001c != 0);
          }
          FUN_005592e1();
        }
      }
      if (DAT_00667e54 != 0) {
        iVar7 = *(int *)(DAT_00667e54 + 4);
        piVar20 = (int *)(DAT_00667e54 + 8);
        while (iVar7 != 0) {
          if ((DAT_00667d50 != 0) && (iVar17 = iStack00000024, iVar7 != 0)) {
            for (; iVar17 != 0; iVar17 = iVar17 + -1) {
              FUN_005592e1();
            }
            FUN_005592e1();
          }
          iVar7 = *piVar20;
          piVar20 = piVar20 + 1;
        }
      }
      if (*(int *)(unaff_EBP + 0xc) != 0x18) {
        return;
      }
      if (DAT_006677a4 < 3) {
        return;
      }
      iVar7 = DAT_00667d68;
      if (DAT_00667d68 == 0) {
        return;
      }
      do {
        if (*(int *)(iVar7 + 0x30) == 0) {
          return;
        }
        if (((*(uint *)(iVar7 + 0x50) & 0x1000) == 0) && (*(int *)(iVar7 + 0x48) != 0)) {
          FUN_005f9380();
        }
        piVar20 = (int *)(iVar7 + 0x30);
        iVar7 = *piVar20;
      } while (*piVar20 != 0);
      return;
    }
    break;
  case (char *)0x12:
    FUN_005592e1();
    return;
  case (char *)0x13:
    FUN_005592e1();
    return;
  case (char *)0x14:
    if (DAT_00667780 != 0) {
      if (DAT_00667590 == 0) {
        FUN_005592e1();
        return;
      }
      FUN_005592e1();
      return;
    }
  }
  FUN_00424060();
  FUN_005e77f0();
switchD_005f7e56_caseD_0:
  return;
}


