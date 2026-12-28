
/* ==== FUN_0055c862 @ 0055c862 ==== 
 * signature: undefined FUN_0055c862(void)
 * body: 0055c862-0055cc2b
 */

undefined4 FUN_0055c862(undefined4 param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_bc [8];
  undefined1 local_b4 [16];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  uint local_8;
  
  FUN_0055fff5();
  FUN_0055fff5();
  bVar3 = false;
  cVar2 = *DAT_0065824c;
  pcVar4 = DAT_0065824c + 1;
  if (cVar2 < 'B') {
    if (cVar2 == 'A') {
LAB_0055cc03:
      cVar2 = *DAT_0065824c;
      DAT_0065824c = pcVar4;
      FUN_005606d7(*(undefined4 *)(&DAT_006119dc + cVar2 * 4));
      pcVar4 = DAT_0065824c;
      if (!bVar3) goto switchD_0055ca1f_caseD_51;
      iVar6 = FUN_0056026e();
      if (iVar6 == 0) {
        local_8 = local_8 | 0x20;
      }
LAB_0055cbee:
      puVar5 = local_c;
LAB_0055cbf1:
      FUN_00560022(puVar5);
      return param_1;
    }
    if (cVar2 == '\0') {
LAB_0055c934:
      pcVar4 = pcVar4 + -1;
LAB_0055c93a:
      DAT_0065824c = pcVar4;
      uVar7 = 2;
      goto LAB_0055c9b9;
    }
    if ('/' < cVar2) {
      if (cVar2 < '2') {
        DAT_0065824c = pcVar4;
        uVar7 = FUN_0055c7a9(local_94);
        FUN_005606fa(uVar7);
        DAT_0065824c = pcVar4;
        iVar6 = FUN_0056026e();
        if ((iVar6 != 0) || (DAT_0065824c[-1] != '1')) goto LAB_0055cbee;
        puVar5 = local_c;
        puVar10 = local_14;
        FUN_0055ffff(0x7e);
        uVar7 = FUN_0056042e(puVar10,puVar5);
        FUN_00560022(uVar7);
LAB_0055cbe5:
        FUN_005606fa(local_24);
        goto LAB_0055cbee;
      }
      if (cVar2 < ':') {
        uVar7 = *(undefined4 *)(&DAT_006119f8 + *DAT_0065824c * 4);
        DAT_0065824c = pcVar4;
        goto LAB_0055cba9;
      }
    }
  }
  else {
    if (cVar2 == 'B') {
      bVar3 = true;
      goto LAB_0055cc03;
    }
    if (cVar2 < 'C') goto switchD_0055ca1f_caseD_57;
    if (cVar2 < '[') goto LAB_0055cc03;
    if (cVar2 == '_') {
      iVar6 = (int)*pcVar4;
      pcVar4 = DAT_0065824c + 2;
      if (0x50 < iVar6) {
        switch(iVar6) {
        case 0x51:
          goto switchD_0055ca1f_caseD_51;
        case 0x52:
          pcVar1 = DAT_0065824c + 1;
          DAT_0065824c = pcVar4;
          FUN_005606d7(*(undefined4 *)(&DAT_00611a6c + *pcVar1 * 4));
          FUN_005606d7((&PTR_DAT_00611b18)[*DAT_0065824c]);
          pcVar4 = DAT_0065824c;
          cVar2 = *DAT_0065824c;
          DAT_0065824c = DAT_0065824c + 1;
          if (cVar2 == '0') {
            uVar7 = FUN_0055e5da(local_8c,0);
            FUN_00560022(uVar7);
            puVar10 = local_1c;
            puVar5 = local_9c;
            puVar9 = local_c;
            puVar8 = local_34;
            FUN_005603b0(local_2c,0x20);
            FUN_0056042e(puVar8,puVar9);
          }
          else {
            if (cVar2 == '1') {
              uVar7 = FUN_0056042e(local_a4,local_1c);
              FUN_00560022(uVar7);
              puVar5 = local_64;
              uVar7 = 0x2c;
              FUN_0055cefb(local_3c,puVar5,0x2c);
              uVar7 = FUN_005603b0(puVar5,uVar7);
              FUN_005605a5(uVar7);
              puVar5 = local_74;
              uVar7 = 0x2c;
              FUN_0055cefb(local_b4,puVar5,0x2c);
              uVar7 = FUN_005603b0(puVar5,uVar7);
              FUN_005605a5(uVar7);
              puVar5 = local_44;
              uVar7 = 0x2c;
              FUN_0055cefb(local_4c,puVar5,0x2c);
              uVar7 = FUN_005603b0(puVar5,uVar7);
              FUN_005605a5(uVar7);
              puVar5 = local_5c;
              uVar7 = 0x29;
              FUN_0055cf68(local_6c,puVar5,0x29);
              uVar7 = FUN_005603b0(puVar5,uVar7);
              FUN_005605a5(uVar7);
              puVar5 = (undefined1 *)FUN_005603b0(local_7c,0x27);
              goto LAB_0055cbf1;
            }
            if ((cVar2 < '2') || ('4' < cVar2)) goto LAB_0055c93a;
            puVar5 = local_54;
LAB_0055ca0e:
            puVar10 = local_1c;
          }
          puVar5 = (undefined1 *)FUN_0056042e(puVar5,puVar10);
          goto LAB_0055cbf1;
        case 0x53:
        case 0x54:
        case 0x58:
        case 0x59:
switchD_0055ca1f_caseD_53:
          uVar7 = *(undefined4 *)(&DAT_00611a6c + DAT_0065824c[1] * 4);
LAB_0055ca31:
          DAT_0065824c = pcVar4;
          FUN_005600c4(uVar7);
          return param_1;
        case 0x55:
        case 0x56:
          goto switchD_0055ca1f_caseD_55;
        default:
          goto switchD_0055ca1f_caseD_57;
        }
      }
      if (iVar6 == 0x50) {
        pcVar1 = DAT_0065824c + 1;
        DAT_0065824c = pcVar4;
        FUN_005606d7(*(undefined4 *)(&DAT_00611a6c + *pcVar1 * 4));
        uVar7 = FUN_0055c862(local_bc);
        FUN_005606fa(uVar7);
        iVar6 = FUN_0056026e();
        if ((iVar6 != 0) || (iVar6 = FUN_0056029e(), pcVar4 = DAT_0065824c, iVar6 == 0)) {
          puVar5 = local_84;
          goto LAB_0055ca0e;
        }
      }
      else if (iVar6 < 0x3a) {
        if (0x36 < iVar6) {
          uVar7 = *(undefined4 *)(&DAT_00611a88 + DAT_0065824c[1] * 4);
          goto LAB_0055ca31;
        }
        if (iVar6 == 0) goto LAB_0055c934;
        if ((0x2f < iVar6) && (iVar6 < 0x37)) {
          uVar7 = *(undefined4 *)(&DAT_00611a88 + DAT_0065824c[1] * 4);
          DAT_0065824c = pcVar4;
          goto LAB_0055cba9;
        }
      }
      else if ((0x40 < iVar6) && ((iVar6 < 0x4b || ((0x4b < iVar6 && (iVar6 < 0x50))))))
      goto switchD_0055ca1f_caseD_53;
    }
  }
switchD_0055ca1f_caseD_57:
  DAT_0065824c = pcVar4;
  uVar7 = 1;
LAB_0055c9b9:
  FUN_005601f8(uVar7);
  return param_1;
switchD_0055ca1f_caseD_55:
  uVar7 = *(undefined4 *)(&DAT_00611a6c + DAT_0065824c[1] * 4);
  DAT_0065824c = pcVar4;
LAB_0055cba9:
  FUN_005606d7(uVar7);
  pcVar4 = DAT_0065824c;
switchD_0055ca1f_caseD_51:
  DAT_0065824c = pcVar4;
  iVar6 = FUN_0056026e();
  if (iVar6 == 0) {
    puVar5 = local_c;
    puVar10 = local_2c;
    FUN_005600c4("operator");
    uVar7 = FUN_0056042e(puVar10,puVar5);
    FUN_00560022(uVar7);
    goto LAB_0055cbe5;
  }
  goto LAB_0055cbee;
}


