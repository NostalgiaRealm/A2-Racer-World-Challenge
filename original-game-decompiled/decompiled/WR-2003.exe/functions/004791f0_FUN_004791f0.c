
/* ==== FUN_004791f0 @ 004791f0 ==== 
 * signature: undefined FUN_004791f0(void)
 * body: 004791f0-0047924d;0047924f-0047975e
 */

undefined1 __thiscall FUN_004791f0(int param_1,int *param_2)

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
  char *pcVar10;
  uint uVar11;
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
  
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  uStack_40 = (char *)CONCAT13(1,(undefined3)uStack_40);
  cVar4 = (**(code **)(*param_2 + 4))();
  piVar1 = param_2;
  if (cVar4 == '\0') {
    uVar5 = FUN_004774b0(&param_2,s_File_not_found___s__0063fda4,*(int *)(param_1 + 0xc) + 6);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
    if ((uint)*(ushort *)(param_1 + 0x1e) < uVar6 + 1) {
      uVar9 = uVar6;
      if (*(ushort *)(param_1 + 0x1c) < 2) {
        uVar9 = 1;
      }
      uVar11 = uVar9 + uVar6;
      if ((uint)DAT_0063fdc4 < uVar9 + uVar6) {
        uVar11 = (uint)DAT_0063fdc4;
      }
      FUN_0041bce0(uVar11);
    }
    if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
      FUN_00478090(uVar5);
    }
    *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
    FUN_004780a0();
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
        iVar7 = FUN_0055a1d3(*uStack_40);
        pcVar8 = uStack_40;
        if (iVar7 != 0) {
          if (iStack_34 == 0) {
            uVar5 = FUN_004774b0(auStack_24,s_Syntax_error_at_line__d__setting_0063fd48,iStack_3c);
            uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
            if ((uint)*(ushort *)(param_1 + 0x1e) < uVar6 + 1) {
              uVar9 = uVar6;
              if (*(ushort *)(param_1 + 0x1c) < 2) {
                uVar9 = 1;
              }
              uVar11 = uVar9 + uVar6;
              if ((uint)DAT_0063fdc4 < uVar9 + uVar6) {
                uVar11 = (uint)DAT_0063fdc4;
              }
              FUN_0041bce0(uVar11);
            }
            if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
              FUN_00478090(uVar5);
            }
            *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
          }
          else {
            cVar4 = *uStack_40;
            pcVar10 = uStack_40;
            while (((cVar4 != '=' && (cVar4 != '\0')) && ((cVar4 != '\r' && (cVar4 != '\n'))))) {
              pcVar10 = pcVar10 + 1;
              cVar4 = *pcVar10;
            }
            for (iVar7 = (int)pcVar10 - (int)uStack_40;
                (0 < iVar7 && ((uStack_40[iVar7 + -1] == ' ' || (uStack_40[iVar7 + -1] == '\t'))));
                iVar7 = iVar7 + -1) {
            }
            uStack_40 = pcVar10;
            FUN_00477fb0(pcVar8,0,iVar7);
            if (*uStack_40 == '=') {
              while( true ) {
                pcVar10 = uStack_40;
                pcVar8 = pcVar10 + 1;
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
                  (0 < iVar7 && ((cVar4 = pcVar10[iVar7], cVar4 == ' ' || (cVar4 == '\t'))));
                  iVar7 = iVar7 + -1) {
              }
              FUN_00477fb0(pcVar8,0,iVar7);
              iVar7 = FUN_0047bb40(4);
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                FUN_00477f20();
                if ((DAT_006645e8 & 1) == 0) {
                  DAT_006645e8 = DAT_006645e8 | 1;
                  FUN_00477f50(&DAT_0063fd1c);
                  FUN_0055861d(FUN_0047b430);
                }
                puVar14 = auStack_2c;
                puVar13 = auStack_1c;
                FUN_004779e0(auStack_18,&DAT_006645e4);
                uVar5 = FUN_004779e0(puVar13,puVar14);
                FUN_004780e0(uVar5);
                FUN_004780a0();
                FUN_004780a0();
              }
              iVar3 = iStack_34;
              piVar1 = (int *)(iStack_34 + 4);
              uVar6 = (uint)*(ushort *)(iStack_34 + 8);
              if ((uint)*(ushort *)(iStack_34 + 10) < uVar6 + 1) {
                uVar9 = uVar6;
                if (*(ushort *)(iStack_34 + 8) < 2) {
                  uVar9 = 1;
                }
                uVar11 = uVar9 + uVar6;
                if ((uint)DAT_0063fdc4 < uVar9 + uVar6) {
                  uVar11 = (uint)DAT_0063fdc4;
                }
                FUN_0048de20(uVar11);
              }
              piVar1 = (int *)(*piVar1 + (uint)*(ushort *)(iVar3 + 8) * 4);
              if (piVar1 != (int *)0x0) {
                *piVar1 = iVar7;
              }
              psVar2 = (short *)(iVar3 + 8);
              *psVar2 = *psVar2 + 1;
            }
            else {
              uVar5 = FUN_004774b0(auStack_20,s_Syntax_error_at_line__d__expecte_0063fd20,iStack_3c)
              ;
              uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
              if ((uint)*(ushort *)(param_1 + 0x1e) < uVar6 + 1) {
                uVar9 = uVar6;
                if (*(ushort *)(param_1 + 0x1c) < 2) {
                  uVar9 = 1;
                }
                uVar11 = uVar9 + uVar6;
                if ((uint)DAT_0063fdc4 < uVar9 + uVar6) {
                  uVar11 = (uint)DAT_0063fdc4;
                }
                FUN_0041bce0(uVar11);
              }
              if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
                FUN_00478090(uVar5);
              }
              *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
            }
            FUN_004780a0();
          }
          goto LAB_00479707;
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
        pcVar10 = uStack_40 + 1;
        cVar4 = *pcVar10;
        pcVar8 = pcVar10;
        while ((((cVar4 != ']' && (cVar4 != '\0')) && (cVar4 != '\r')) && (cVar4 != '\n'))) {
          pcVar8 = pcVar8 + 1;
          cVar4 = *pcVar8;
        }
        for (iVar7 = (int)pcVar8 - (int)pcVar10;
            (0 < iVar7 && ((uStack_40[iVar7] == ' ' || (uStack_40[iVar7] == '\t'))));
            iVar7 = iVar7 + -1) {
        }
        uStack_40 = pcVar8;
        FUN_00477fb0(pcVar10,0,iVar7);
        if (*uStack_40 == ']') {
          iVar7 = FUN_0047bb40(0xc);
          if (iVar7 == 0) {
            iVar7 = 0;
          }
          else {
            FUN_00478090(&uStack_38);
            *(undefined4 *)(iVar7 + 4) = 0;
            *(undefined2 *)(iVar7 + 8) = 0;
            *(undefined2 *)(iVar7 + 10) = 0;
          }
          iStack_34 = iVar7;
          FUN_004b6b50(&iStack_34);
          iStack_34 = iVar7;
        }
        else {
          uVar5 = FUN_004774b0(auStack_28,s_Syntax_error_at_line__d__expecte_0063fd7c,iStack_3c);
          uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
          if ((uint)*(ushort *)(param_1 + 0x1e) < uVar6 + 1) {
            uVar9 = uVar6;
            if (*(ushort *)(param_1 + 0x1c) < 2) {
              uVar9 = 1;
            }
            uVar11 = uVar9 + uVar6;
            if ((uint)DAT_0063fdc4 < uVar9 + uVar6) {
              uVar11 = (uint)DAT_0063fdc4;
            }
            FUN_0041bce0(uVar11);
          }
          if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
            FUN_00478090(uVar5);
          }
          *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
          FUN_004780a0();
        }
LAB_00479707:
        FUN_004780a0();
      }
      cVar4 = (**(code **)(*unaff_retaddr + 8))(&uStack_40);
      piVar1 = unaff_retaddr;
    }
    (**(code **)(*piVar1 + 0xc))();
    uVar12 = uStack_40._3_1_;
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return uVar12;
}


