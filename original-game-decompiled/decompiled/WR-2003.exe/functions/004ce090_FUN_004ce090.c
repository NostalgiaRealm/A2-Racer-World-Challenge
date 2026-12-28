
/* ==== FUN_004ce090 @ 004ce090 ==== 
 * signature: undefined FUN_004ce090(void)
 * body: 004ce090-004ce3b0
 */

void FUN_004ce090(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined *puVar8;
  int *piVar9;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  char local_38 [4];
  char local_34 [2];
  char local_32;
  char local_30 [4];
  char local_2c [4];
  char local_28;
  char local_24 [4];
  char local_20 [4];
  char local_1c [4];
  char local_18 [4];
  char local_14 [4];
  char local_10 [4];
  char local_c [4];
  char local_8 [4];
  char local_4 [4];
  
  local_34 = (char  [2])s_sirene_006455c8._4_2_;
  local_38 = (char  [4])s_sirene_006455c8._0_4_;
  local_32 = s_sirene_006455c8[6];
  local_2c = (char  [4])s_glowable_00645650._4_4_;
  local_30 = (char  [4])s_glowable_00645650._0_4_;
  local_28 = s_glowable_00645650[8];
  local_10 = (char  [4])s_connectedtocorona_0064563c._4_4_;
  local_14 = (char  [4])s_connectedtocorona_0064563c._0_4_;
  local_c = (char  [4])s_connectedtocorona_0064563c._8_4_;
  local_4._0_2_ = s_connectedtocorona_0064563c._16_2_;
  local_8 = (char  [4])s_connectedtocorona_0064563c._12_4_;
  local_24 = (char  [4])s_connectioncount_0064562c._0_4_;
  local_1c = (char  [4])s_connectioncount_0064562c._8_4_;
  local_20 = (char  [4])s_connectioncount_0064562c._4_4_;
  local_18 = (char  [4])s_connectioncount_0064562c._12_4_;
  FUN_00477f50(s_false_0063fe3c);
  FUN_00477f50(local_30);
  FUN_00477f50(local_38);
  piVar9 = &local_50;
  iVar3 = local_44 + 6;
  iVar5 = local_48 + 6;
  FUN_00479ef0(local_4c + 6);
  FUN_0047a670(iVar5,iVar3);
  FUN_0047b470(piVar9);
  cVar2 = FUN_004776b0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)FUN_00423d90(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00405620();
      puVar4[1] = 0;
      *puVar4 = &PTR_FUN_00614340;
      *(undefined1 *)(puVar4 + 2) = 0;
      FUN_004fbce0(0);
      *(undefined1 *)(puVar4 + 4) = 0;
      FUN_004fbce0(0);
      puVar4[6] = 0;
      puVar4[7] = 0x11;
      *puVar4 = &PTR_FUN_006195c4;
      puVar4[1] = puVar4[1] + 1;
    }
    FUN_004cd280(param_1);
    iVar3 = FUN_004ae140(param_1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (puVar4[3] != 0) {
      FUN_004019a0();
    }
    puVar4[3] = iVar3;
    FUN_004cd340();
    FUN_00477f50(&DAT_0063f830);
    FUN_00477f50(local_24);
    FUN_00477f50(local_38);
    piVar9 = &local_44;
    iVar3 = local_50 + 6;
    iVar5 = local_4c + 6;
    FUN_00479ef0(local_48 + 6);
    FUN_0047a670(iVar5,iVar3);
    FUN_0047b470(piVar9);
    iVar3 = FUN_00477620();
    local_3c = iVar3;
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        puVar8 = &DAT_0063f830;
        pcVar7 = local_14;
        iVar3 = iVar5;
        FUN_00479ef0(local_38);
        FUN_0047a670(pcVar7,puVar8);
        iVar3 = FUN_0047b4d0(iVar3);
        iVar6 = iVar3 * 0xc + *(int *)(local_40 + 0xc0);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = puVar4[1] + 1;
        }
        if (*(int *)(iVar6 + 4) != 0) {
          piVar9 = (int *)(*(int *)(iVar6 + 4) + 4);
          *piVar9 = *piVar9 + -1;
          if (*piVar9 == 0) {
            FUN_004f4230();
          }
        }
        *(undefined4 **)(iVar6 + 4) = puVar4;
        iVar1 = *(int *)(local_40 + 0xc0);
        FUN_004af040(iVar6);
        FUN_004c3da0(iVar6 + 4);
        iVar5 = iVar5 + 1;
        *(undefined1 *)(iVar3 * 0xc + iVar1 + 8) = *(undefined1 *)(iVar6 + 8);
      } while (iVar5 < local_3c);
    }
    if (puVar4 != (undefined4 *)0x0) {
      piVar9 = puVar4 + 1;
      *piVar9 = *piVar9 + -1;
      if (*piVar9 == 0) {
        puVar4[1] = 0xffffffff;
        (**(code **)*puVar4)(1);
      }
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar9 = param_1 + 1;
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return;
}


