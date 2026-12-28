
/* ==== FUN_004dbf10 @ 004dbf10 ==== 
 * signature: undefined FUN_004dbf10(void)
 * body: 004dbf10-004dc307
 */

void __thiscall FUN_004dbf10(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  char *pcVar7;
  int iVar8;
  uint uVar9;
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
  
  local_64 = (char  [4])s_general_0063b1e4._4_4_;
  local_68 = (char  [4])s_general_0063b1e4._0_4_;
  local_74 = (char  [4])s_morphregions_0064616c._4_4_;
  pcVar7 = s_ismorphregiondeclarer_00646148;
  puVar3 = local_18;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar3 = puVar3 + 1;
  }
  local_70 = (char  [4])s_morphregions_0064616c._8_4_;
  local_78 = (char  [4])s_morphregions_0064616c._0_4_;
  local_60 = (char  [4])s_regioncount_00646160._0_4_;
  local_5c = (char  [4])s_regioncount_00646160._4_4_;
  local_6c = s_morphregions_0064616c[0xc];
  local_84 = (char  [4])s_sqrradius_0064613c._0_4_;
  local_80 = (char  [4])s_sqrradius_0064613c._4_4_;
  local_58 = (char  [4])s_regioncount_00646160._8_4_;
  local_a4 = (char  [4])s_translate_00646130._0_4_;
  local_a0 = (char  [4])s_translate_00646130._4_4_;
  local_7c._0_2_ = s_sqrradius_0064613c._8_2_;
  *(undefined2 *)puVar3 = *(undefined2 *)pcVar7;
  local_9c._0_2_ = s_translate_00646130._8_2_;
  FUN_0048bb40(&local_ac,param_2);
  piVar12 = &local_ac;
  uVar2 = FUN_0048b9d0(local_a8,param_2,piVar12);
  FUN_00478c00(uVar2,piVar12);
  FUN_004780a0();
  FUN_004780a0();
  puVar13 = local_a8;
  puVar11 = &DAT_0063f830;
  puVar3 = local_18;
  FUN_00479ef0(local_68);
  FUN_0047a670(puVar3,puVar11);
  FUN_0047b470(puVar13);
  cVar1 = FUN_004776b0();
  FUN_004780a0();
  if (cVar1 == '\0') {
    uVar9 = 0;
    if (param_2[0x3c] != 0) {
      do {
        piVar12 = *(int **)(param_2[0x3a] + uVar9 * 4);
        if (piVar12 != (int *)0x0) {
          for (puVar3 = (undefined4 *)(**(code **)(*piVar12 + 4))(); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[1]) {
            if (puVar3 == &DAT_00666f00) {
              uVar5 = uVar9;
              FUN_004e1fc0(uVar9,extraout_ECX);
              iVar4 = FUN_004cdaa0(uVar5);
              if (iVar4 != 0) {
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
              }
              FUN_004dbf10(iVar4);
              break;
            }
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)param_2[0x3c]);
    }
  }
  else {
    puVar13 = local_a8;
    puVar11 = &DAT_0063f830;
    pcVar7 = local_60;
    FUN_00479ef0(local_78);
    FUN_0047a670(pcVar7,puVar11);
    FUN_0047b470(puVar13);
    iVar4 = FUN_00477620();
    FUN_004780a0();
    iVar8 = 0;
    if (0 < iVar4) {
      do {
        FUN_004774b0(&local_ac,s_morphregion__d_00646120,iVar8);
        puVar13 = local_a8;
        puVar11 = &DAT_0063f830;
        pcVar7 = local_84;
        FUN_00479ef0(local_ac + 6);
        FUN_0047a670(pcVar7,puVar11);
        FUN_0047b470(puVar13);
        fVar10 = (float10)FUN_00477610();
        local_88 = (float)fVar10;
        FUN_004780a0();
        uVar2 = 0;
        puVar11 = &DAT_0063f830;
        pcVar7 = local_a4;
        FUN_00479ef0(local_ac + 6);
        FUN_0047a670(pcVar7,puVar11);
        fVar10 = (float10)FUN_0047b4a0(uVar2);
        local_98 = (float)fVar10;
        uVar2 = 1;
        puVar11 = &DAT_0063f830;
        pcVar7 = local_a4;
        FUN_00479ef0(local_ac + 6);
        FUN_0047a670(pcVar7,puVar11);
        fVar10 = (float10)FUN_0047b4a0(uVar2);
        local_90 = (float)fVar10;
        uVar2 = 2;
        puVar11 = &DAT_0063f830;
        pcVar7 = local_a4;
        local_94 = local_98;
        FUN_00479ef0(local_ac + 6);
        FUN_0047a670(pcVar7,puVar11);
        fVar10 = (float10)FUN_0047b4a0(uVar2);
        local_54[0] = local_88;
        local_8c = (float)fVar10;
        local_54[1] = 0.0;
        FUN_00478090(&local_ac);
        local_48 = local_94;
        local_44 = local_90;
        uVar9 = (uint)*(ushort *)(param_1 + 5);
        local_40 = local_8c;
        local_3c = iVar8;
        if ((uint)*(ushort *)(param_1 + 7) < uVar9 + 1) {
          uVar5 = uVar9;
          if (*(ushort *)(param_1 + 5) < 2) {
            uVar5 = 1;
          }
          uVar6 = uVar5 + uVar9;
          if ((uint)DAT_0063fdc4 < uVar5 + uVar9) {
            uVar6 = (uint)DAT_0063fdc4;
          }
          FUN_004e24f0(uVar6);
        }
        if (*(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 0x1c != 0) {
          FUN_004e2120(local_54);
        }
        *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
        FUN_004780a0();
        FUN_004780a0();
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
    }
  }
  FUN_00478ca0();
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar4 = param_2[1], param_2[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


