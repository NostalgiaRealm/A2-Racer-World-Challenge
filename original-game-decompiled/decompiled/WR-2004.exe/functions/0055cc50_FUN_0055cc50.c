
/* ==== FUN_0055cc50 @ 0055cc50 ==== 
 * signature: undefined FUN_0055cc50(void)
 * body: 0055cc50-0055cefa
 */

undefined4 FUN_0055cc50(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  undefined1 local_d4 [8];
  undefined1 local_cc [8];
  undefined1 local_c4 [16];
  undefined1 local_b4 [8];
  undefined1 local_ac [8];
  undefined1 local_a4 [16];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [16];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [16];
  undefined1 local_c [4];
  byte local_8;
  
  FUN_0055fff5();
  bVar2 = false;
  while ((((local_8 & 0xf) == 0 && (*DAT_0065824c != '\0')) && (*DAT_0065824c != '@'))) {
    iVar3 = FUN_0056026e();
    if (iVar3 == 0) {
      puVar8 = local_c;
      puVar7 = local_c4;
      FUN_005600c4(&DAT_00611fec);
      uVar4 = FUN_0056042e(puVar7,puVar8);
      FUN_00560022(uVar4);
      FUN_005606fa(local_24);
      if (bVar2) {
        puVar8 = local_c;
        puVar7 = local_cc;
        FUN_0055ffff(0x5b);
        uVar4 = FUN_0056042e(puVar7,puVar8);
        FUN_00560022(uVar4);
        FUN_005606fa(local_3c);
        bVar2 = false;
      }
    }
    if (*DAT_0065824c == '?') {
      pcVar5 = DAT_0065824c + 1;
      cVar1 = *pcVar5;
      if (cVar1 == '$') {
        puVar8 = local_ac;
        puVar7 = local_34;
        goto LAB_0055ce6d;
      }
      if (cVar1 == '%') {
        do {
          pcVar6 = pcVar5;
          pcVar5 = pcVar6 + 1;
        } while (*pcVar5 != '@');
        DAT_0065824c = pcVar6 + 2;
        puVar8 = local_c;
        puVar7 = local_8c;
        FUN_005600c4("`anonymous namespace\'");
        uVar4 = FUN_0056042e(puVar7,puVar8);
        FUN_00560022(uVar4);
        puVar8 = local_1c;
        goto LAB_0055ce7b;
      }
      if (cVar1 == '?') {
        if ((DAT_0065825c & 0x1000) == 0) {
          DAT_0065824c = pcVar5;
          uVar4 = FUN_0055c604(local_b4);
          puVar8 = local_94;
          FUN_0055ffff(0x60);
          uVar4 = FUN_0056042e(puVar8,uVar4);
          FUN_00560022(uVar4);
          puVar9 = local_c;
          puVar8 = local_5c;
          FUN_005603b0(local_6c,0x27);
          goto LAB_0055ce74;
        }
        DAT_0065824c = pcVar5;
        FUN_0055c604(local_7c);
      }
      else if (cVar1 == 'I') {
        DAT_0065824c = DAT_0065824c + 2;
        puVar8 = local_c;
        puVar7 = local_74;
        puVar9 = local_4c;
        uVar4 = 0x5d;
        FUN_0055c7a9(local_84,puVar9,0x5d,puVar7,puVar8);
        FUN_005603b0(puVar9,uVar4);
        uVar4 = FUN_0056042e(puVar7,puVar8);
        FUN_005606fa(uVar4);
        bVar2 = true;
      }
      else {
        if ((DAT_0065825c & 0x1000) == 0) {
          puVar9 = local_c;
          puVar8 = local_d4;
          DAT_0065824c = pcVar5;
          FUN_0055fbfe(local_64,puVar8,puVar9);
          goto LAB_0055ce74;
        }
        DAT_0065824c = pcVar5;
        FUN_0055fbfe(local_a4);
      }
    }
    else {
      puVar8 = local_44;
      puVar7 = local_2c;
LAB_0055ce6d:
      puVar9 = local_c;
      FUN_0055c7a9(puVar7,puVar8,puVar9);
LAB_0055ce74:
      puVar8 = (undefined1 *)FUN_0056042e(puVar8,puVar9);
LAB_0055ce7b:
      FUN_005606fa(puVar8);
    }
  }
  if (*DAT_0065824c == '\0') {
    iVar3 = FUN_0056026e();
    if (iVar3 == 0) {
      puVar8 = local_c;
      puVar7 = local_2c;
      puVar9 = local_44;
      puVar10 = &DAT_00611fec;
      FUN_005601f8(2);
      FUN_005603ef(puVar9,puVar10);
      uVar4 = FUN_0056042e(puVar7,puVar8);
      FUN_005606fa(uVar4);
      goto LAB_0055cee7;
    }
    uVar4 = 2;
  }
  else {
    if (*DAT_0065824c == '@') goto LAB_0055cee7;
    uVar4 = 1;
  }
  FUN_00560752(uVar4);
LAB_0055cee7:
  FUN_00560022(local_c);
  return param_1;
}


