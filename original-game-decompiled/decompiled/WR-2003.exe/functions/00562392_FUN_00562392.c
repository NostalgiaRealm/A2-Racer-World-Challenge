
/* ==== FUN_00562392 @ 00562392 ==== 
 * signature: undefined FUN_00562392(void)
 * body: 00562392-0056275b
 */

undefined4 FUN_00562392(undefined4 param_1)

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
  
  FUN_00565b25();
  FUN_00565b25();
  bVar3 = false;
  cVar2 = *DAT_0066688c;
  pcVar4 = DAT_0066688c + 1;
  if (cVar2 < 'B') {
    if (cVar2 == 'A') {
LAB_00562733:
      cVar2 = *DAT_0066688c;
      DAT_0066688c = pcVar4;
      FUN_00566207(*(undefined4 *)("atan2" + cVar2 * 4));
      pcVar4 = DAT_0066688c;
      if (!bVar3) goto switchD_0056254f_caseD_51;
      iVar6 = FUN_00565d9e();
      if (iVar6 == 0) {
        local_8 = local_8 | 0x20;
      }
LAB_0056271e:
      puVar5 = local_c;
LAB_00562721:
      FUN_00565b52(puVar5);
      return param_1;
    }
    if (cVar2 == '\0') {
LAB_00562464:
      pcVar4 = pcVar4 + -1;
LAB_0056246a:
      DAT_0066688c = pcVar4;
      uVar7 = 2;
      goto LAB_005624e9;
    }
    if ('/' < cVar2) {
      if (cVar2 < '2') {
        DAT_0066688c = pcVar4;
        uVar7 = FUN_005622d9(local_94);
        FUN_0056622a(uVar7);
        DAT_0066688c = pcVar4;
        iVar6 = FUN_00565d9e();
        if ((iVar6 != 0) || (DAT_0066688c[-1] != '1')) goto LAB_0056271e;
        puVar5 = local_c;
        puVar10 = local_14;
        FUN_00565b2f(0x7e);
        uVar7 = FUN_00565f5e(puVar10,puVar5);
        FUN_00565b52(uVar7);
LAB_00562715:
        FUN_0056622a(local_24);
        goto LAB_0056271e;
      }
      if (cVar2 < ':') {
        uVar7 = *(undefined4 *)(&DAT_0061d918 + *DAT_0066688c * 4);
        DAT_0066688c = pcVar4;
        goto LAB_005626d9;
      }
    }
  }
  else {
    if (cVar2 == 'B') {
      bVar3 = true;
      goto LAB_00562733;
    }
    if (cVar2 < 'C') goto switchD_0056254f_caseD_57;
    if (cVar2 < '[') goto LAB_00562733;
    if (cVar2 == '_') {
      iVar6 = (int)*pcVar4;
      pcVar4 = DAT_0066688c + 2;
      if (0x50 < iVar6) {
        switch(iVar6) {
        case 0x51:
          goto switchD_0056254f_caseD_51;
        case 0x52:
          pcVar1 = DAT_0066688c + 1;
          DAT_0066688c = pcVar4;
          FUN_00566207(*(undefined4 *)(&DAT_0061d98c + *pcVar1 * 4));
          FUN_00566207((&PTR_DAT_0061da38)[*DAT_0066688c]);
          pcVar4 = DAT_0066688c;
          cVar2 = *DAT_0066688c;
          DAT_0066688c = DAT_0066688c + 1;
          if (cVar2 == '0') {
            uVar7 = FUN_0056410a(local_8c,0);
            FUN_00565b52(uVar7);
            puVar10 = local_1c;
            puVar5 = local_9c;
            puVar9 = local_c;
            puVar8 = local_34;
            FUN_00565ee0(local_2c,0x20);
            FUN_00565f5e(puVar8,puVar9);
          }
          else {
            if (cVar2 == '1') {
              uVar7 = FUN_00565f5e(local_a4,local_1c);
              FUN_00565b52(uVar7);
              puVar5 = local_64;
              uVar7 = 0x2c;
              FUN_00562a2b(local_3c,puVar5,0x2c);
              uVar7 = FUN_00565ee0(puVar5,uVar7);
              FUN_005660d5(uVar7);
              puVar5 = local_74;
              uVar7 = 0x2c;
              FUN_00562a2b(local_b4,puVar5,0x2c);
              uVar7 = FUN_00565ee0(puVar5,uVar7);
              FUN_005660d5(uVar7);
              puVar5 = local_44;
              uVar7 = 0x2c;
              FUN_00562a2b(local_4c,puVar5,0x2c);
              uVar7 = FUN_00565ee0(puVar5,uVar7);
              FUN_005660d5(uVar7);
              puVar5 = local_5c;
              uVar7 = 0x29;
              FUN_00562a98(local_6c,puVar5,0x29);
              uVar7 = FUN_00565ee0(puVar5,uVar7);
              FUN_005660d5(uVar7);
              puVar5 = (undefined1 *)FUN_00565ee0(local_7c,0x27);
              goto LAB_00562721;
            }
            if ((cVar2 < '2') || ('4' < cVar2)) goto LAB_0056246a;
            puVar5 = local_54;
LAB_0056253e:
            puVar10 = local_1c;
          }
          puVar5 = (undefined1 *)FUN_00565f5e(puVar5,puVar10);
          goto LAB_00562721;
        case 0x53:
        case 0x54:
        case 0x58:
        case 0x59:
switchD_0056254f_caseD_53:
          uVar7 = *(undefined4 *)(&DAT_0061d98c + DAT_0066688c[1] * 4);
LAB_00562561:
          DAT_0066688c = pcVar4;
          FUN_00565bf4(uVar7);
          return param_1;
        case 0x55:
        case 0x56:
          goto switchD_0056254f_caseD_55;
        default:
          goto switchD_0056254f_caseD_57;
        }
      }
      if (iVar6 == 0x50) {
        pcVar1 = DAT_0066688c + 1;
        DAT_0066688c = pcVar4;
        FUN_00566207(*(undefined4 *)(&DAT_0061d98c + *pcVar1 * 4));
        uVar7 = FUN_00562392(local_bc);
        FUN_0056622a(uVar7);
        iVar6 = FUN_00565d9e();
        if ((iVar6 != 0) || (iVar6 = FUN_00565dce(), pcVar4 = DAT_0066688c, iVar6 == 0)) {
          puVar5 = local_84;
          goto LAB_0056253e;
        }
      }
      else if (iVar6 < 0x3a) {
        if (0x36 < iVar6) {
          uVar7 = *(undefined4 *)(&DAT_0061d9a8 + DAT_0066688c[1] * 4);
          goto LAB_00562561;
        }
        if (iVar6 == 0) goto LAB_00562464;
        if ((0x2f < iVar6) && (iVar6 < 0x37)) {
          uVar7 = *(undefined4 *)(&DAT_0061d9a8 + DAT_0066688c[1] * 4);
          DAT_0066688c = pcVar4;
          goto LAB_005626d9;
        }
      }
      else if ((0x40 < iVar6) && ((iVar6 < 0x4b || ((0x4b < iVar6 && (iVar6 < 0x50))))))
      goto switchD_0056254f_caseD_53;
    }
  }
switchD_0056254f_caseD_57:
  DAT_0066688c = pcVar4;
  uVar7 = 1;
LAB_005624e9:
  FUN_00565d28(uVar7);
  return param_1;
switchD_0056254f_caseD_55:
  uVar7 = *(undefined4 *)(&DAT_0061d98c + DAT_0066688c[1] * 4);
  DAT_0066688c = pcVar4;
LAB_005626d9:
  FUN_00566207(uVar7);
  pcVar4 = DAT_0066688c;
switchD_0056254f_caseD_51:
  DAT_0066688c = pcVar4;
  iVar6 = FUN_00565d9e();
  if (iVar6 == 0) {
    puVar5 = local_c;
    puVar10 = local_2c;
    FUN_00565bf4("operator");
    uVar7 = FUN_00565f5e(puVar10,puVar5);
    FUN_00565b52(uVar7);
    goto LAB_00562715;
  }
  goto LAB_0056271e;
}


