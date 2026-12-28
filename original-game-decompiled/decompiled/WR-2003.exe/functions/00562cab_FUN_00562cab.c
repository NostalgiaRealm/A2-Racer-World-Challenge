
/* ==== FUN_00562cab @ 00562cab ==== 
 * signature: undefined FUN_00562cab(void)
 * body: 00562cab-00562e8c
 */

undefined4 FUN_00562cab(undefined4 param_1)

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
  FUN_00565b25();
  do {
    if ((((local_10 & 0xf) != 0) || (*DAT_0066688c == '\0')) || (*DAT_0066688c == '@')) {
      FUN_00565b52(local_14);
      return param_1;
    }
    if (local_18 == 0) {
      FUN_00566004(0x2c);
    }
    else {
      local_18 = 0;
    }
    pcVar2 = DAT_0066688c;
    iVar5 = *DAT_0066688c + -0x30;
    if ((iVar5 < 0) || (9 < iVar5)) {
      FUN_00565b25();
      cVar1 = *DAT_0066688c;
      if (cVar1 == 'X') {
        DAT_0066688c = DAT_0066688c + 1;
        puVar8 = &DAT_0061df28;
LAB_00562dc1:
        FUN_00566207(puVar8);
      }
      else {
        if ((cVar1 == '$') && (DAT_0066688c[1] != '$')) {
          DAT_0066688c = DAT_0066688c + 1;
          uVar4 = FUN_00562e8d(local_50);
        }
        else if (cVar1 == '?') {
          uVar4 = FUN_00562a2b(local_80);
          FUN_00565b52(uVar4);
          if ((DAT_0066689c._1_1_ & 0x40) == 0) {
            puVar7 = local_20;
            puVar6 = local_40;
            FUN_00565bf4("`template-parameter");
            uVar4 = FUN_00565f5e(puVar6,puVar7);
            FUN_00565b52(uVar4);
            puVar7 = local_58;
          }
          else {
            FUN_00565e4a(local_90,0x10);
            uVar4 = FUN_005596ed(local_90);
            puVar8 = (undefined *)(*DAT_006668a0)(uVar4);
            if (puVar8 != (undefined *)0x0) goto LAB_00562dc1;
            puVar7 = local_20;
            puVar6 = local_38;
            FUN_00565bf4("`template-parameter");
            uVar4 = FUN_00565f5e(puVar6,puVar7);
            FUN_00565b52(uVar4);
            puVar7 = local_60;
          }
          uVar4 = FUN_00565f1f(puVar7,&DAT_0061df30);
        }
        else {
          uVar4 = FUN_00565b25();
          uVar4 = FUN_005641fc(local_78,uVar4);
        }
        FUN_0056622a(uVar4);
      }
      if ((1 < (int)DAT_0066688c - (int)pcVar2) && (*(int *)DAT_00666888 != 9)) {
        Replicator::operator+=(DAT_00666888,local_c);
      }
      pDVar3 = local_c;
    }
    else {
      DAT_0066688c = DAT_0066688c + 1;
      pDVar3 = Replicator::operator[](DAT_00666888,iVar5);
    }
    FUN_005660d5(pDVar3);
  } while( true );
}


