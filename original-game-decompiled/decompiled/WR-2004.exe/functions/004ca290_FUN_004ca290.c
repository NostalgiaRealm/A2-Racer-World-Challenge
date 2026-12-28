
/* ==== FUN_004ca290 @ 004ca290 ==== 
 * signature: undefined FUN_004ca290(void)
 * body: 004ca290-004ca5bd
 */

void __thiscall FUN_004ca290(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  int *piVar8;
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
  
  local_34 = (char  [2])s_sirene_006371e0._4_2_;
  local_38 = (char  [4])s_sirene_006371e0._0_4_;
  local_32 = s_sirene_006371e0[6];
  local_2c = (char  [4])s_glowable_00637268._4_4_;
  local_30 = (char  [4])s_glowable_00637268._0_4_;
  local_28 = s_glowable_00637268[8];
  local_10 = (char  [4])s_connectedtocorona_00637254._4_4_;
  local_14 = (char  [4])s_connectedtocorona_00637254._0_4_;
  local_c = (char  [4])s_connectedtocorona_00637254._8_4_;
  local_4._0_2_ = s_connectedtocorona_00637254._16_2_;
  local_8 = (char  [4])s_connectedtocorona_00637254._12_4_;
  local_24 = (char  [4])s_connectioncount_00637244._0_4_;
  local_1c = (char  [4])s_connectioncount_00637244._8_4_;
  local_20 = (char  [4])s_connectioncount_00637244._4_4_;
  local_18 = (char  [4])s_connectioncount_00637244._12_4_;
  local_40 = param_1;
  FUN_00475d20(s_false_00631b70);
  FUN_00475d20(local_30);
  FUN_00475d20(local_38);
  piVar8 = &local_50;
  iVar3 = local_44 + 6;
  iVar5 = local_48 + 6;
  FUN_00477bd0(local_4c + 6);
  FUN_00478330(iVar5,iVar3);
  FUN_00479110(piVar8);
  cVar2 = FUN_00475510();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      puVar4[1] = 0;
      *puVar4 = &PTR_FUN_00608340;
      *(undefined1 *)(puVar4 + 2) = 0;
      FUN_004bf0d0(0);
      *(undefined1 *)(puVar4 + 4) = 0;
      FUN_004bf0d0(0);
      puVar4[6] = 0;
      puVar4[7] = 0x11;
      *puVar4 = &PTR_FUN_0060d5b8;
      puVar4[1] = puVar4[1] + 1;
    }
    FUN_004c94e0(param_2);
    iVar3 = FUN_004aba60(param_2);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (puVar4[3] != 0) {
      FUN_00401960();
    }
    puVar4[3] = iVar3;
    FUN_004c9590();
    FUN_00475d20(&DAT_0063158c);
    FUN_00475d20(local_24);
    FUN_00475d20(local_38);
    piVar8 = &local_44;
    iVar3 = local_50 + 6;
    iVar5 = local_4c + 6;
    FUN_00477bd0(local_48 + 6);
    FUN_00478330(iVar5,iVar3);
    FUN_00479110(piVar8);
    iVar3 = FUN_00475480();
    local_3c = iVar3;
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    local_50 = 0;
    if (0 < iVar3) {
      do {
        puVar7 = &DAT_0063158c;
        pcVar6 = local_14;
        iVar3 = local_50;
        FUN_00477bd0(local_38);
        FUN_00478330(pcVar6,puVar7);
        iVar3 = FUN_00479170(iVar3);
        iVar5 = *(int *)(param_1 + 0xc0) + iVar3 * 0xc;
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = puVar4[1] + 1;
        }
        if (*(int *)(iVar5 + 4) != 0) {
          piVar8 = (int *)(*(int *)(iVar5 + 4) + 4);
          *piVar8 = *piVar8 + -1;
          if (*piVar8 == 0) {
            FUN_00401e00();
          }
        }
        *(undefined4 **)(iVar5 + 4) = puVar4;
        iVar1 = *(int *)(param_1 + 0xc0);
        FUN_004ddc20(iVar5);
        FUN_00472b80(iVar5 + 4);
        *(undefined1 *)(iVar1 + iVar3 * 0xc + 8) = *(undefined1 *)(iVar5 + 8);
        local_50 = local_50 + 1;
        param_1 = local_40;
      } while (local_50 < local_3c);
    }
    if (puVar4 != (undefined4 *)0x0) {
      piVar8 = puVar4 + 1;
      *piVar8 = *piVar8 + -1;
      if (*piVar8 == 0) {
        puVar4[1] = 0xffffffff;
        (**(code **)*puVar4)(1);
      }
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar8 = param_2 + 1;
    *piVar8 = *piVar8 + -1;
    if (*piVar8 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


