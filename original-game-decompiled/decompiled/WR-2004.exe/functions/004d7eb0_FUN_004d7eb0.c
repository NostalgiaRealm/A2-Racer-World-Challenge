
/* ==== FUN_004d7eb0 @ 004d7eb0 ==== 
 * signature: undefined FUN_004d7eb0(void)
 * body: 004d7eb0-004d8299
 */

void __thiscall FUN_004d7eb0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  char *pcVar8;
  int iVar9;
  float10 fVar10;
  undefined *puVar11;
  int *piVar12;
  undefined1 *puVar13;
  int local_ac;
  undefined1 local_a8 [4];
  char local_a4 [4];
  char local_a0 [4];
  char local_9c [4];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  char local_84 [4];
  char local_80 [4];
  char local_7c [4];
  char local_78 [4];
  char local_74 [4];
  char local_70 [4];
  char local_6c;
  char local_68 [4];
  char local_64 [4];
  char local_60 [4];
  char local_5c [4];
  char local_58 [4];
  float local_54 [3];
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  undefined4 local_18 [6];
  
  local_64 = (char  [4])s_general_0062d104._4_4_;
  local_68 = (char  [4])s_general_0062d104._0_4_;
  local_74 = (char  [4])s_morphregions_00637d4c._4_4_;
  pcVar8 = s_ismorphregiondeclarer_00637d28;
  puVar5 = local_18;
  for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    puVar5 = puVar5 + 1;
  }
  local_70 = (char  [4])s_morphregions_00637d4c._8_4_;
  local_78 = (char  [4])s_morphregions_00637d4c._0_4_;
  local_60 = (char  [4])s_regioncount_00637d40._0_4_;
  local_5c = (char  [4])s_regioncount_00637d40._4_4_;
  local_6c = s_morphregions_00637d4c[0xc];
  local_84 = (char  [4])s_sqrradius_00637d1c._0_4_;
  local_80 = (char  [4])s_sqrradius_00637d1c._4_4_;
  local_58 = (char  [4])s_regioncount_00637d40._8_4_;
  local_a4 = (char  [4])s_translate_00637d10._0_4_;
  local_a0 = (char  [4])s_translate_00637d10._4_4_;
  local_7c._0_2_ = s_sqrradius_00637d1c._8_2_;
  *(undefined2 *)puVar5 = *(undefined2 *)pcVar8;
  local_9c._0_2_ = s_translate_00637d10._8_2_;
  FUN_004898b0(&local_ac,param_2);
  piVar12 = &local_ac;
  uVar2 = FUN_00489760(local_a8,param_2,piVar12);
  FUN_00476930(uVar2,piVar12);
  FUN_00475e70();
  FUN_00475e70();
  puVar13 = local_a8;
  puVar11 = &DAT_0063158c;
  puVar5 = local_18;
  FUN_00477bd0(local_68);
  FUN_00478330(puVar5,puVar11);
  FUN_00479110(puVar13);
  cVar1 = FUN_00475510();
  FUN_00475e70();
  if (cVar1 == '\0') {
    uVar3 = 0;
    if (param_2[0x3c] != 0) {
      do {
        piVar12 = *(int **)(param_2[0x3a] + uVar3 * 4);
        if (piVar12 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar12 + 4))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00658890) {
              uVar7 = uVar3;
              FUN_0048b790(uVar3,extraout_ECX);
              iVar6 = FUN_004c9cb0(uVar7);
              if (iVar6 != 0) {
                *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              }
              FUN_004d7eb0(iVar6);
              break;
            }
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_2[0x3c]);
    }
  }
  else {
    puVar13 = local_a8;
    puVar11 = &DAT_0063158c;
    pcVar8 = local_60;
    FUN_00477bd0(local_78);
    FUN_00478330(pcVar8,puVar11);
    FUN_00479110(puVar13);
    iVar6 = FUN_00475480();
    FUN_00475e70();
    iVar9 = 0;
    if (0 < iVar6) {
      do {
        FUN_00475330(&local_ac,s_morphregion__d_00637d00,iVar9);
        puVar13 = local_a8;
        puVar11 = &DAT_0063158c;
        pcVar8 = local_84;
        FUN_00477bd0(local_ac + 6);
        FUN_00478330(pcVar8,puVar11);
        FUN_00479110(puVar13);
        fVar10 = (float10)FUN_00475470();
        local_88 = (float)fVar10;
        FUN_00475e70();
        uVar2 = 0;
        puVar11 = &DAT_0063158c;
        pcVar8 = local_a4;
        FUN_00477bd0(local_ac + 6);
        FUN_00478330(pcVar8,puVar11);
        fVar10 = (float10)FUN_00479140(uVar2);
        local_98 = (float)fVar10;
        uVar2 = 1;
        puVar11 = &DAT_0063158c;
        pcVar8 = local_a4;
        FUN_00477bd0(local_ac + 6);
        FUN_00478330(pcVar8,puVar11);
        fVar10 = (float10)FUN_00479140(uVar2);
        local_90 = (float)fVar10;
        uVar2 = 2;
        puVar11 = &DAT_0063158c;
        pcVar8 = local_a4;
        local_94 = local_98;
        FUN_00477bd0(local_ac + 6);
        FUN_00478330(pcVar8,puVar11);
        fVar10 = (float10)FUN_00479140(uVar2);
        local_54[0] = local_88;
        local_8c = (float)fVar10;
        local_54[1] = 0.0;
        FUN_00475e60(&local_ac);
        local_48 = local_94;
        local_44 = local_90;
        uVar3 = (uint)*(ushort *)(param_1 + 5);
        local_40 = local_8c;
        local_3c = iVar9;
        if ((uint)*(ushort *)(param_1 + 7) < uVar3 + 1) {
          uVar7 = uVar3;
          if (uVar3 < 2) {
            uVar7 = 1;
          }
          uVar4 = uVar3 + uVar7;
          if ((uint)DAT_00631b00 < uVar3 + uVar7) {
            uVar4 = (uint)DAT_00631b00;
          }
          FUN_004de1a0(uVar4);
        }
        if ((uint)*(ushort *)(param_1 + 5) * 0x1c + *(int *)(param_1 + 1) != 0) {
          FUN_004ddd90(local_54);
        }
        *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
        FUN_00475e70();
        FUN_00475e70();
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar6);
    }
  }
  FUN_004769d0();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar6 = param_2[1], param_2[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


