
/* ==== FUN_0055d35d @ 0055d35d ==== 
 * signature: undefined FUN_0055d35d(void)
 * body: 0055d35d-0055d53f
 */

undefined4 FUN_0055d35d(undefined4 param_1)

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
  
  pcVar2 = DAT_0065824c;
  cVar1 = *DAT_0065824c;
  DAT_0065824c = DAT_0065824c + 1;
  if (cVar1 == '\0') {
LAB_0055d531:
    DAT_0065824c = pcVar2;
    uVar3 = 2;
    goto LAB_0055d533;
  }
  if (cVar1 == '0') {
    uVar3 = FUN_0055cefb(local_7c);
    goto LAB_0055d520;
  }
  if (cVar1 == '1') {
    if (*DAT_0065824c == '@') {
      DAT_0065824c = pcVar2 + 2;
      puVar4 = &DAT_0062f474;
LAB_0055d4ee:
      FUN_005600c4(puVar4);
      return param_1;
    }
    puVar6 = (undefined1 *)FUN_0055c604(local_4c);
    puVar8 = local_5c;
    FUN_005600c4(&DAT_00611f38);
LAB_0055d4d0:
    uVar3 = FUN_0056042e(puVar8,puVar6);
LAB_0055d520:
    FUN_00560022(uVar3);
    return param_1;
  }
  if (cVar1 == '2') {
    uVar3 = FUN_0055cefb(local_84);
    FUN_00560022(uVar3);
    uVar3 = FUN_0055cefb(local_34);
    FUN_00560022(uVar3);
    iVar5 = FUN_0056025a();
    pcVar2 = DAT_0065824c;
    if ((iVar5 == 0) || (iVar5 = FUN_0056025a(), pcVar2 = DAT_0065824c, iVar5 == 0))
    goto LAB_0055d531;
    iVar5 = FUN_0056031a(&local_e7,100);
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
      FUN_005600c4(&local_e8);
      FUN_005603b0(puVar7,uVar3);
      goto LAB_0055d4d0;
    }
  }
  else if (cVar1 == 'D') {
    uVar3 = FUN_0055cefb(local_54);
    FUN_00560022(uVar3);
    if ((DAT_0065825c._1_1_ & 0x40) != 0) {
      FUN_0056031a(local_2c,0x10);
      uVar3 = FUN_00553b9d(local_2c);
      puVar4 = (undefined *)(*DAT_00658260)(uVar3);
      if (puVar4 != (undefined *)0x0) goto LAB_0055d4ee;
    }
    puVar6 = local_c;
    puVar8 = local_14;
    FUN_005600c4("`template-parameter");
    uVar3 = FUN_0056042e(puVar8,puVar6);
    FUN_00560022(uVar3);
    uVar3 = FUN_005603ef(local_44,&DAT_00612010);
    goto LAB_0055d520;
  }
  uVar3 = 1;
LAB_0055d533:
  FUN_005601f8(uVar3);
  return param_1;
}


