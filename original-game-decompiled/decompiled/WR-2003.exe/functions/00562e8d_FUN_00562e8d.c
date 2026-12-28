
/* ==== FUN_00562e8d @ 00562e8d ==== 
 * signature: undefined FUN_00562e8d(void)
 * body: 00562e8d-0056306f
 */

undefined4 FUN_00562e8d(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char local_e8;
  char local_e7;
  char local_e6;
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [16];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [16];
  undefined1 local_34 [8];
  undefined1 local_2c [24];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  pcVar2 = DAT_0066688c;
  cVar1 = *DAT_0066688c;
  DAT_0066688c = DAT_0066688c + 1;
  if (cVar1 == '\0') {
LAB_00563061:
    DAT_0066688c = pcVar2;
    uVar3 = 2;
    goto LAB_00563063;
  }
  if (cVar1 == '0') {
    uVar3 = FUN_00562a2b(local_7c);
    goto LAB_00563050;
  }
  if (cVar1 == '1') {
    if (*DAT_0066688c == '@') {
      DAT_0066688c = pcVar2 + 2;
      puVar4 = &DAT_0063d628;
LAB_0056301e:
      FUN_00565bf4(puVar4);
      return param_1;
    }
    puVar6 = (undefined1 *)FUN_00562134(local_4c);
    puVar8 = local_5c;
    FUN_00565bf4(&DAT_0061de58);
LAB_00563000:
    uVar3 = FUN_00565f5e(puVar8,puVar6);
LAB_00563050:
    FUN_00565b52(uVar3);
    return param_1;
  }
  if (cVar1 == '2') {
    uVar3 = FUN_00562a2b(local_84);
    FUN_00565b52(uVar3);
    uVar3 = FUN_00562a2b(local_34);
    FUN_00565b52(uVar3);
    iVar5 = FUN_00565d8a();
    pcVar2 = DAT_0066688c;
    if ((iVar5 == 0) || (iVar5 = FUN_00565d8a(), pcVar2 = DAT_0066688c, iVar5 == 0))
    goto LAB_00563061;
    iVar5 = FUN_00565e4a(&local_e7,100);
    cVar1 = local_e6;
    if (iVar5 != 0) {
      local_e8 = local_e7;
      if (local_e7 == '-') {
        local_e6 = '.';
        local_e7 = cVar1;
      }
      else {
        local_e7 = '.';
      }
      puVar6 = local_14;
      puVar8 = local_74;
      puVar7 = local_64;
      uVar3 = 0x65;
      FUN_00565bf4(&local_e8);
      FUN_00565ee0(puVar7,uVar3);
      goto LAB_00563000;
    }
  }
  else if (cVar1 == 'D') {
    uVar3 = FUN_00562a2b(local_54);
    FUN_00565b52(uVar3);
    if ((DAT_0066689c._1_1_ & 0x40) != 0) {
      FUN_00565e4a(local_2c,0x10);
      uVar3 = FUN_005596ed(local_2c);
      puVar4 = (undefined *)(*DAT_006668a0)(uVar3);
      if (puVar4 != (undefined *)0x0) goto LAB_0056301e;
    }
    puVar6 = local_c;
    puVar8 = local_14;
    FUN_00565bf4("`template-parameter");
    uVar3 = FUN_00565f5e(puVar8,puVar6);
    FUN_00565b52(uVar3);
    uVar3 = FUN_00565f1f(local_44,&DAT_0061df30);
    goto LAB_00563050;
  }
  uVar3 = 1;
LAB_00563063:
  FUN_00565d28(uVar3);
  return param_1;
}


