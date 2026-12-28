
/* ==== FUN_0055d17b @ 0055d17b ==== 
 * signature: undefined FUN_0055d17b(void)
 * body: 0055d17b-0055d35c
 */

undefined4 FUN_0055d17b(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  DName *pDVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined1 local_90 [16];
  undefined1 local_80 [8];
  undefined1 local_78 [24];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [16];
  undefined1 local_40 [8];
  undefined1 local_38 [24];
  undefined1 local_20 [8];
  int local_18;
  undefined1 local_14 [4];
  byte local_10;
  DName local_c [8];
  
  local_18 = 1;
  FUN_0055fff5();
  do {
    if ((((local_10 & 0xf) != 0) || (*DAT_0065824c == '\0')) || (*DAT_0065824c == '@')) {
      FUN_00560022(local_14);
      return param_1;
    }
    if (local_18 == 0) {
      FUN_005604d4(0x2c);
    }
    else {
      local_18 = 0;
    }
    pcVar2 = DAT_0065824c;
    iVar5 = *DAT_0065824c + -0x30;
    if ((iVar5 < 0) || (9 < iVar5)) {
      FUN_0055fff5();
      cVar1 = *DAT_0065824c;
      if (cVar1 == 'X') {
        DAT_0065824c = DAT_0065824c + 1;
        puVar8 = &DAT_00612008;
LAB_0055d291:
        FUN_005606d7(puVar8);
      }
      else {
        if ((cVar1 == '$') && (DAT_0065824c[1] != '$')) {
          DAT_0065824c = DAT_0065824c + 1;
          uVar4 = FUN_0055d35d(local_50);
        }
        else if (cVar1 == '?') {
          uVar4 = FUN_0055cefb(local_80);
          FUN_00560022(uVar4);
          if ((DAT_0065825c._1_1_ & 0x40) == 0) {
            puVar7 = local_20;
            puVar6 = local_40;
            FUN_005600c4("`template-parameter");
            uVar4 = FUN_0056042e(puVar6,puVar7);
            FUN_00560022(uVar4);
            puVar7 = local_58;
          }
          else {
            FUN_0056031a(local_90,0x10);
            uVar4 = FUN_00553b9d(local_90);
            puVar8 = (undefined *)(*DAT_00658260)(uVar4);
            if (puVar8 != (undefined *)0x0) goto LAB_0055d291;
            puVar7 = local_20;
            puVar6 = local_38;
            FUN_005600c4("`template-parameter");
            uVar4 = FUN_0056042e(puVar6,puVar7);
            FUN_00560022(uVar4);
            puVar7 = local_60;
          }
          uVar4 = FUN_005603ef(puVar7,&DAT_00612010);
        }
        else {
          uVar4 = FUN_0055fff5();
          uVar4 = FUN_0055e6cc(local_78,uVar4);
        }
        FUN_005606fa(uVar4);
      }
      if ((1 < (int)DAT_0065824c - (int)pcVar2) && (*(int *)DAT_00658248 != 9)) {
        Replicator::operator+=(DAT_00658248,local_c);
      }
      pDVar3 = local_c;
    }
    else {
      DAT_0065824c = DAT_0065824c + 1;
      pDVar3 = Replicator::operator[](DAT_00658248,iVar5);
    }
    FUN_005605a5(pDVar3);
  } while( true );
}


