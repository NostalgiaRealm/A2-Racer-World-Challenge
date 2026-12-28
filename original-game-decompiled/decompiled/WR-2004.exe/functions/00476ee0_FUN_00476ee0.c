
/* ==== FUN_00476ee0 @ 00476ee0 ==== 
 * signature: undefined FUN_00476ee0(void)
 * body: 00476ee0-00477434
 */

undefined1 __thiscall FUN_00476ee0(int param_1,int *param_2)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 uVar12;
  int *unaff_retaddr;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [24];
  
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  uStack_40 = (char *)CONCAT13(1,(undefined3)uStack_40);
  cVar4 = (**(code **)(*param_2 + 4))();
  piVar1 = param_2;
  if (cVar4 == '\0') {
    uVar5 = FUN_00475330(&param_2,s_File_not_found___s__00631ae0,*(int *)(param_1 + 0xc) + 6);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
    if ((uint)*(ushort *)(param_1 + 0x1e) < uVar6 + 1) {
      uVar10 = uVar6;
      if (uVar6 < 2) {
        uVar10 = 1;
      }
      uVar9 = uVar6 + uVar10;
      if ((uint)DAT_00631b00 < uVar6 + uVar10) {
        uVar9 = (uint)DAT_00631b00;
      }
      FUN_0041b840(uVar9);
    }
    if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
      FUN_00475e60(uVar5);
    }
    *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
    FUN_00475e70();
    uVar12 = 0;
  }
  else {
    uStack_38 = 0;
    uStack_30 = 0;
    iStack_3c = 0;
    cVar4 = (**(code **)(*param_2 + 8))(&iStack_3c);
    while (cVar4 != '\0') {
      iStack_3c = iStack_3c + 1;
      for (; (*uStack_40 == ' ' || (*uStack_40 == '\t')); uStack_40 = uStack_40 + 1) {
      }
      switch(*uStack_40) {
      case '\0':
      case '\n':
      case '\r':
        break;
      default:
        iVar7 = FUN_00554683(*uStack_40);
        pcVar8 = uStack_40;
        if (iVar7 != 0) {
          if (iStack_34 == 0) {
            uVar5 = FUN_00475330(auStack_24,s_Syntax_error_at_line__d__setting_00631a84,iStack_3c);
            uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
            if ((uint)*(ushort *)(param_1 + 0x1e) < uVar6 + 1) {
              uVar10 = uVar6;
              if (uVar6 < 2) {
                uVar10 = 1;
              }
              uVar9 = uVar6 + uVar10;
              if ((uint)DAT_00631b00 < uVar6 + uVar10) {
                uVar9 = (uint)DAT_00631b00;
              }
              FUN_0041b840(uVar9);
            }
            if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
              FUN_00475e60(uVar5);
            }
            *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
          }
          else {
            cVar4 = *uStack_40;
            pcVar11 = uStack_40;
            while (((cVar4 != '=' && (cVar4 != '\0')) && ((cVar4 != '\r' && (cVar4 != '\n'))))) {
              pcVar11 = pcVar11 + 1;
              cVar4 = *pcVar11;
            }
            for (iVar7 = (int)pcVar11 - (int)uStack_40;
                (0 < iVar7 && ((uStack_40[iVar7 + -1] == ' ' || (uStack_40[iVar7 + -1] == '\t'))));
                iVar7 = iVar7 + -1) {
            }
            uStack_40 = pcVar11;
            FUN_00475d80(pcVar8,0,iVar7);
            if (*uStack_40 == '=') {
              while( true ) {
                pcVar11 = uStack_40;
                pcVar8 = pcVar11 + 1;
                cVar4 = *pcVar8;
                uStack_40 = pcVar8;
                if (((cVar4 != ' ') && (cVar4 != '\t')) || (cVar4 == '\0')) break;
                if ((cVar4 == '\r') || (cVar4 == '\n')) break;
              }
              cVar4 = *pcVar8;
              while (((cVar4 != '\0' && (cVar4 != '\r')) && (cVar4 != '\n'))) {
                uStack_40 = uStack_40 + 1;
                cVar4 = *uStack_40;
              }
              for (iVar7 = (int)uStack_40 - (int)pcVar8;
                  (0 < iVar7 && ((cVar4 = pcVar11[iVar7], cVar4 == ' ' || (cVar4 == '\t'))));
                  iVar7 = iVar7 + -1) {
              }
              FUN_00475d80(pcVar8,0,iVar7);
              iVar7 = FUN_004799e0(4);
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                FUN_00475cf0();
                if ((DAT_006560b4 & 1) == 0) {
                  DAT_006560b4 = DAT_006560b4 | 1;
                  FUN_00475d20(&DAT_00631a58);
                  FUN_00552acd(FUN_004790d0);
                }
                puVar14 = auStack_2c;
                puVar13 = auStack_1c;
                FUN_00475820(auStack_18,&DAT_006560b0);
                uVar5 = FUN_00475820(puVar13,puVar14);
                FUN_00475eb0(uVar5);
                FUN_00475e70();
                FUN_00475e70();
              }
              iVar3 = iStack_34;
              uVar6 = (uint)*(ushort *)(iStack_34 + 8);
              piVar1 = (int *)(iStack_34 + 4);
              if ((uint)*(ushort *)(iStack_34 + 10) < uVar6 + 1) {
                uVar10 = uVar6;
                if (uVar6 < 2) {
                  uVar10 = 1;
                }
                uVar9 = uVar6 + uVar10;
                if ((uint)DAT_00631b00 < uVar6 + uVar10) {
                  uVar9 = (uint)DAT_00631b00;
                }
                FUN_0048bc30(uVar9);
              }
              piVar1 = (int *)(*piVar1 + (uint)*(ushort *)(iVar3 + 8) * 4);
              if (piVar1 != (int *)0x0) {
                *piVar1 = iVar7;
              }
              psVar2 = (short *)(iVar3 + 8);
              *psVar2 = *psVar2 + 1;
            }
            else {
              uVar5 = FUN_00475330(auStack_20,s_Syntax_error_at_line__d__expecte_00631a5c,iStack_3c)
              ;
              uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
              if ((uint)*(ushort *)(param_1 + 0x1e) < uVar6 + 1) {
                uVar10 = uVar6;
                if (uVar6 < 2) {
                  uVar10 = 1;
                }
                uVar9 = uVar6 + uVar10;
                if ((uint)DAT_00631b00 < uVar6 + uVar10) {
                  uVar9 = (uint)DAT_00631b00;
                }
                FUN_0041b840(uVar9);
              }
              if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
                FUN_00475e60(uVar5);
              }
              *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
            }
            FUN_00475e70();
          }
          goto LAB_004773dd;
        }
        break;
      case '/':
        for (; (*uStack_40 == '/' || (*uStack_40 == ' ')); uStack_40 = uStack_40 + 1) {
        }
        cVar4 = *uStack_40;
        while (((cVar4 != '\0' && (cVar4 != '\r')) && (cVar4 != '\n'))) {
          uStack_40 = uStack_40 + 1;
          cVar4 = *uStack_40;
        }
        break;
      case '[':
        pcVar11 = uStack_40 + 1;
        cVar4 = *pcVar11;
        pcVar8 = pcVar11;
        while ((((cVar4 != ']' && (cVar4 != '\0')) && (cVar4 != '\r')) && (cVar4 != '\n'))) {
          pcVar8 = pcVar8 + 1;
          cVar4 = *pcVar8;
        }
        for (iVar7 = (int)pcVar8 - (int)pcVar11;
            (0 < iVar7 && ((uStack_40[iVar7] == ' ' || (uStack_40[iVar7] == '\t'))));
            iVar7 = iVar7 + -1) {
        }
        uStack_40 = pcVar8;
        FUN_00475d80(pcVar11,0,iVar7);
        if (*uStack_40 == ']') {
          iVar7 = FUN_004799e0(0xc);
          if (iVar7 == 0) {
            iVar7 = 0;
          }
          else {
            FUN_00475e60(&uStack_38);
            *(undefined4 *)(iVar7 + 4) = 0;
            *(undefined2 *)(iVar7 + 8) = 0;
            *(undefined2 *)(iVar7 + 10) = 0;
          }
          iStack_34 = iVar7;
          FUN_00495670(&iStack_34);
          iStack_34 = iVar7;
        }
        else {
          uVar5 = FUN_00475330(auStack_28,s_Syntax_error_at_line__d__expecte_00631ab8,iStack_3c);
          uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
          if ((uint)*(ushort *)(param_1 + 0x1e) < uVar6 + 1) {
            uVar10 = uVar6;
            if (uVar6 < 2) {
              uVar10 = 1;
            }
            uVar9 = uVar6 + uVar10;
            if ((uint)DAT_00631b00 < uVar6 + uVar10) {
              uVar9 = (uint)DAT_00631b00;
            }
            FUN_0041b840(uVar9);
          }
          if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
            FUN_00475e60(uVar5);
          }
          *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
          FUN_00475e70();
        }
LAB_004773dd:
        FUN_00475e70();
      }
      cVar4 = (**(code **)(*unaff_retaddr + 8))(&uStack_40);
      piVar1 = unaff_retaddr;
    }
    (**(code **)(*piVar1 + 0xc))();
    uVar12 = uStack_40._3_1_;
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return uVar12;
}


