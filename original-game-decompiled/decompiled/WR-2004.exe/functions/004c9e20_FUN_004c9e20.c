
/* ==== FUN_004c9e20 @ 004c9e20 ==== 
 * signature: undefined FUN_004c9e20(void)
 * body: 004c9e20-004ca286
 */

void __thiscall FUN_004c9e20(int param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  float10 fVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined2 local_60;
  undefined1 local_5e;
  int local_5c;
  undefined1 local_58 [4];
  int local_54;
  int local_50;
  int local_4c;
  char local_48 [4];
  char local_44 [4];
  char local_40 [4];
  char local_3c [2];
  char local_3a;
  undefined4 local_38;
  undefined *local_34;
  char local_30 [4];
  char local_2c [4];
  char local_28 [4];
  char local_24 [4];
  char local_20 [4];
  char local_1c [4];
  char local_18;
  char local_14 [4];
  char local_10 [4];
  char local_c [4];
  char local_8 [4];
  char local_4;
  
  local_3c = (char  [2])s_sirene_006371e0._4_2_;
  local_40 = (char  [4])s_sirene_006371e0._0_4_;
  local_3a = s_sirene_006371e0[6];
  local_44._0_2_ = s_sound_0063723c._4_2_;
  local_48 = (char  [4])s_sound_0063723c._0_4_;
  local_24 = (char  [4])s_coronaontime_0063722c._0_4_;
  local_1c = (char  [4])s_coronaontime_0063722c._8_4_;
  local_20 = (char  [4])s_coronaontime_0063722c._4_4_;
  local_18 = s_coronaontime_0063722c[0xc];
  local_10 = (char  [4])s_coronaswitchtime_00637218._4_4_;
  local_14 = (char  [4])s_coronaswitchtime_00637218._0_4_;
  local_c = (char  [4])s_coronaswitchtime_00637218._8_4_;
  local_4 = s_coronaswitchtime_00637218[0x10];
  local_8 = (char  [4])s_coronaswitchtime_00637218._12_4_;
  local_38 = DAT_00634e94;
  local_30 = (char  [4])s_soundtype_0063720c._0_4_;
  local_34 = PTR_s__Creation___Direct3D_device_crea_00634e98;
  local_2c = (char  [4])s_soundtype_0063720c._4_4_;
  local_60 = DAT_00637208;
  local_28._0_2_ = s_soundtype_0063720c._8_2_;
  local_5e = DAT_0063720a;
  FUN_00475d20(s_false_00631b70);
  FUN_00475d20(&local_38);
  FUN_00475d20(local_40);
  puVar15 = local_58;
  iVar4 = local_4c + 6;
  iVar9 = local_50 + 6;
  FUN_00477bd0(local_54 + 6);
  FUN_00478330(iVar9,iVar4);
  FUN_00479110(puVar15);
  uVar3 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x94) = uVar3;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(&DAT_00637200);
  FUN_00475d20(local_24);
  FUN_00475d20(local_40);
  puVar14 = &param_2;
  iVar4 = local_54 + 6;
  iVar9 = local_50 + 6;
  FUN_00477bd0(local_4c + 6);
  FUN_00478330(iVar9,iVar4);
  FUN_00479110(puVar14);
  fVar13 = (float10)FUN_00475470();
  *(float *)(param_1 + 0xa0) = (float)fVar13;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(&DAT_00637200);
  FUN_00475d20(local_14);
  FUN_00475d20(local_40);
  puVar14 = &param_2;
  iVar4 = local_54 + 6;
  iVar9 = local_50 + 6;
  FUN_00477bd0(local_4c + 6);
  FUN_00478330(iVar9,iVar4);
  FUN_00479110(puVar14);
  fVar13 = (float10)FUN_00475470();
  *(float *)(param_1 + 0xa4) = (float)fVar13;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_sirene_006371e0);
  FUN_00475d20(local_30);
  FUN_00475d20(local_48);
  piVar8 = &local_5c;
  iVar4 = local_50 + 6;
  iVar9 = local_4c + 6;
  FUN_00477bd0((int)param_2 + 6);
  FUN_00478330(iVar9,iVar4);
  FUN_00479110(piVar8);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(&DAT_00631b78);
  FUN_00475d20(&local_60);
  FUN_00475d20(local_48);
  puVar14 = &param_2;
  iVar4 = local_54 + 6;
  iVar9 = local_50 + 6;
  FUN_00477bd0(local_4c + 6);
  FUN_00478330(iVar9,iVar4);
  FUN_00479110(puVar14);
  uVar3 = FUN_00475510();
  *(undefined1 *)(param_1 + 0xac) = uVar3;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  pbVar11 = &DAT_00654ebc;
  pbVar5 = (byte *)(local_5c + 6);
  do {
    bVar2 = *pbVar5;
    uVar10 = (uint)bVar2;
    bVar12 = bVar2 < *pbVar11;
    if (bVar2 != *pbVar11) {
LAB_004ca1e8:
      iVar4 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_004ca1ed;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar5[1];
    uVar10 = (uint)bVar2;
    bVar12 = bVar2 < pbVar11[1];
    if (bVar2 != pbVar11[1]) goto LAB_004ca1e8;
    pbVar5 = pbVar5 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004ca1ed:
  if (iVar4 != 0) {
    FUN_004af780(0);
    uVar6 = (uint)*(byte *)(param_1 + 0xac);
    uVar7 = FUN_004a6880(uVar6,uVar10);
    puVar14 = &param_2;
    FUN_0040f290(puVar14,uVar7);
    piVar8 = (int *)FUN_004ad5a0(puVar14,uVar7,uVar6,uVar10);
    if (*piVar8 != 0) {
      piVar1 = (int *)(*piVar8 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar14 = *(undefined4 **)(param_1 + 0xa8);
    if (puVar14 != (undefined4 *)0x0) {
      piVar1 = puVar14 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar14[1] = 0xffffffff;
        (**(code **)*puVar14)(1);
      }
    }
    *(int *)(param_1 + 0xa8) = *piVar8;
    if (param_2 != (undefined4 *)0x0) {
      iVar4 = param_2[1];
      param_2[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        param_2[1] = -1;
        (**(code **)*param_2)(1);
      }
    }
  }
  FUN_00475e70();
  return;
}


