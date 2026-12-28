
/* ==== FUN_004a1e80 @ 004a1e80 ==== 
 * signature: undefined FUN_004a1e80(void)
 * body: 004a1e80-004a24da
 */

void __thiscall FUN_004a1e80(int param_1,undefined1 *param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_004797f0(s_CORONA_00642520);
  if (param_3 == (int *)0x0) {
LAB_004a1f33:
    fVar8 = (float10)FUN_0047a910(s_Color_R_006428f0,0x437f0000);
    fVar9 = (float10)FUN_0047a910(s_Color_G_006428e8,0x437f0000);
    fStack_c = (float)fVar8 * 0.003921569;
    fStack_8 = (float)(fVar9 * (float10)0.003921569);
    fVar8 = (float10)FUN_0047a910(s_Color_B_006428e0,0x437f0000);
    iVar5 = *(int *)(param_1 + 0x88);
    *(float *)(iVar5 + 0x104) = fStack_c;
    fStack_4 = (float)(fVar8 * (float10)0.003921569);
    *(float *)(iVar5 + 0x108) = fStack_8;
    *(float *)(iVar5 + 0x10c) = fStack_4;
  }
  else {
    piVar6 = param_3 + 0xb;
    piVar7 = (int *)(*(int *)(param_1 + 0x88) + 0x2c);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    FUN_006074f0(param_3 + 0x14);
    *(float *)(*(int *)(param_1 + 0x88) + 0x5c) = ABS((float)param_3[0x17]);
    piVar6 = (int *)(*(int **)(param_1 + 0x88))[6];
    if (piVar6 == (int *)0x0) {
      iVar5 = **(int **)(param_1 + 0x88);
    }
    else {
      iVar5 = *piVar6;
    }
    (**(code **)(iVar5 + 0x60))(0xbf800000,1);
    iVar5 = *(int *)(param_1 + 0x88);
    *(int *)(iVar5 + 0x104) = param_3[0x44];
    *(int *)(iVar5 + 0x108) = param_3[0x45];
    *(int *)(iVar5 + 0x10c) = param_3[0x46];
    cVar2 = FUN_0047a860(s_OverrideLightColor_006428f8,0);
    if (cVar2 != '\0') goto LAB_004a1f33;
  }
  if (param_3 == (int *)0x0) {
LAB_004a1fd5:
    fVar8 = (float10)FUN_0047a910(s_Translate_X_006428bc,0);
    fVar9 = (float10)FUN_0047a910(s_Translate_Y_006428b0,0);
    fStack_8 = (float)fVar9;
    fStack_c = (float)fVar8;
    fVar8 = (float10)FUN_0047a910(s_Translate_Z_006428a4,0);
    fStack_4 = (float)fVar8;
    FUN_006074f0(&fStack_c);
  }
  else {
    FUN_006074f0(param_3 + 0x14);
    cVar2 = FUN_0047a860(s_OverrideLightTranslate_006428c8,0);
    if (cVar2 != '\0') goto LAB_004a1fd5;
  }
  piVar6 = (int *)(*(int **)(param_1 + 0x88))[6];
  if (piVar6 == (int *)0x0) {
    iVar5 = **(int **)(param_1 + 0x88);
  }
  else {
    iVar5 = *piVar6;
  }
  (**(code **)(iVar5 + 0x60))(0xbf800000,1);
  if (param_3 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_3 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_006670a8) {
        bVar1 = 1;
        goto LAB_004a206c;
      }
    }
    bVar1 = 0;
LAB_004a206c:
    if ((-(uint)bVar1 & (uint)param_3) == 0) {
      for (puVar4 = (undefined4 *)(**(code **)(*param_3 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00666c48) {
          bVar1 = 1;
          goto LAB_004a20d1;
        }
      }
      bVar1 = 0;
LAB_004a20d1:
      if ((-(uint)bVar1 & (uint)param_3) == 0) {
        iVar5 = *(int *)(param_1 + 0x88);
        *(undefined4 *)(iVar5 + 0xf8) = DAT_00666fb8;
        *(undefined4 *)(iVar5 + 0xfc) = DAT_00666fbc;
        *(undefined4 *)(iVar5 + 0x100) = DAT_00666fc0;
        goto LAB_004a2154;
      }
      iVar5 = *(int *)(param_1 + 0x88);
      puVar4 = (undefined4 *)(iVar5 + 0xf8);
      *puVar4 = 0x3f800000;
      *(undefined4 *)(iVar5 + 0xfc) = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x88);
      puVar4 = (undefined4 *)(iVar5 + 0xf8);
      *puVar4 = 0x3f800000;
      *(undefined4 *)(iVar5 + 0xfc) = 0;
    }
    fStack_c = 0.0;
    puVar4[2] = 0;
    cVar2 = FUN_0047a860(s_OverrideLightDirection_0064288c,0);
    if (cVar2 == '\0') goto LAB_004a21b1;
  }
LAB_004a2154:
  fVar8 = (float10)FUN_0047a910(s_Direction_X_00642880,0);
  fVar9 = (float10)FUN_0047a910(s_Direction_Y_00642874,0);
  fVar10 = (float10)FUN_0047a910(s_Direction_Z_00642868,0);
  iVar5 = *(int *)(param_1 + 0x88);
  *(float *)(iVar5 + 0xf8) = (float)fVar8;
  fStack_c = (float)fVar10;
  *(float *)(iVar5 + 0xfc) = (float)fVar9;
  *(float *)(iVar5 + 0x100) = fStack_c;
LAB_004a21b1:
  iVar5 = FUN_0047a9c0(s_Enable_00642860,1);
  *(bool *)(*(int *)(param_1 + 0x88) + 0x170) = iVar5 == 1;
  fVar8 = (float10)FUN_0047a910(s_FadeInSpeed_00642854,0x40066666);
  *(float *)(*(int *)(param_1 + 0x88) + 0x168) = (float)fVar8;
  fVar8 = (float10)FUN_0047a910(s_FadeOutSpeed_00642844,0x40066666);
  *(float *)(*(int *)(param_1 + 0x88) + 0x16c) = (float)fVar8;
  FUN_0047aa70(&fStack_4,s_VisibilityTest_0064282c,s_Always_0064283c);
  iVar5 = __strcmpi((char *)((int)fStack_4 + 6),s_ZBuffer_00642824);
  if (iVar5 == 0) {
    uVar11 = 1;
  }
  else {
    iVar5 = __strcmpi((char *)((int)fStack_4 + 6),s_RayCast_0064281c);
    if (iVar5 == 0) {
      uVar11 = 2;
    }
    else {
      uVar11 = 0;
    }
  }
  FUN_006072a0(uVar11);
  fVar8 = (float10)FUN_0047a910(s_RayCastZBias_0064280c,0);
  *(float *)(*(int *)(param_1 + 0x88) + 0x17c) = (float)fVar8;
  FUN_0047a910(s_InfluenceViewAngleOnSize_Constan_006427e8,0);
  FUN_0047a910(s_InfluenceViewAngleOnSize_Linear_006427c8,0);
  FUN_0047a910(s_InfluenceViewAngleOnSize_Quadrat_006427a4,0);
  FUN_00607520(1,0,&stack0xffffffe0);
  FUN_0047a910(s_InfluenceViewAngleOnAngle_Consta_00642780,0);
  FUN_0047a910(s_InfluenceViewAngleOnAngle_Linear_0064275c,0);
  FUN_0047a910(s_InfluenceViewAngleOnAngle_Quadra_00642738,0);
  FUN_00607520(1,2,&stack0xffffffe0);
  FUN_0047a910(s_InfluenceViewAngleOnOpacity_Cons_00642710,0);
  FUN_0047a910(s_InfluenceViewAngleOnOpacity_Line_006426ec,0);
  FUN_0047a910(s_InfluenceViewAngleOnOpacity_Quad_006426c4,0);
  FUN_00607520(1,1,&stack0xffffffe0);
  FUN_0047a910(s_InfluenceDistanceOnSize_Constant_006426a0,0x3db851ec);
  FUN_0047a910(s_InfluenceDistanceOnSize_Linear_00642680,0);
  FUN_0047a910(s_InfluenceDistanceOnSize_Quadrati_0064265c,0);
  FUN_00607520(0,0,&stack0xffffffe0);
  FUN_0047a910(s_InfluenceDistanceOnAngle_Constan_00642638,0);
  FUN_0047a910(s_InfluenceDistanceOnAngle_Linear_00642618,0x3a83126f);
  FUN_0047a910(s_InfluenceDistanceOnAngle_Quadrat_006425f4,0);
  FUN_00607520(0,2,&stack0xffffffe0);
  FUN_0047a910(s_InfluenceDistanceOnOpacity_Const_006425d0,0x3f4ccccd);
  FUN_0047a910(s_InfluenceDistanceOnOpacity_Linea_006425ac,0);
  FUN_0047a910(s_InfluenceDistanceOnOpacity_Quadr_00642584,0);
  FUN_00607520(0,1,&stack0xffffffe0);
  fVar8 = (float10)FUN_0047a910(s_MinSize_0064257c,*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x160)
                               );
  *(float *)(*(int *)(param_1 + 0x88) + 0x160) = (float)fVar8;
  fVar8 = (float10)FUN_0047a910(s_MinOpacity_00642570,
                                *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x164));
  *(float *)(*(int *)(param_1 + 0x88) + 0x164) = (float)fVar8;
  uVar3 = FUN_0047a860(s_RemoveChildren_00642560,0);
  *param_2 = uVar3;
  FUN_004780a0();
  return;
}


