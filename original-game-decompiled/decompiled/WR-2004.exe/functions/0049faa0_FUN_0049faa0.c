
/* ==== FUN_0049faa0 @ 0049faa0 ==== 
 * signature: undefined FUN_0049faa0(void)
 * body: 0049faa0-004a00bb
 */

void __thiscall FUN_0049faa0(int param_1,undefined1 *param_2,int *param_3)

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
  
  FUN_004774d0(s_CORONA_00634204);
  if (param_3 == (int *)0x0) {
LAB_0049fb4c:
    fVar8 = (float10)FUN_004785c0(s_Color_R_006345d4,0x437f0000);
    fVar9 = (float10)FUN_004785c0(s_Color_G_006345cc,0x437f0000);
    fStack_c = (float)fVar8 * 0.003921569;
    fStack_8 = (float)(fVar9 * (float10)0.003921569);
    fVar8 = (float10)FUN_004785c0(s_Color_B_006345c4,0x437f0000);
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
    FUN_005fb240(param_3 + 0x14);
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
    cVar2 = FUN_00478510(s_OverrideLightColor_006345dc,0);
    if (cVar2 != '\0') goto LAB_0049fb4c;
  }
  if (param_3 == (int *)0x0) {
LAB_0049fbee:
    fVar8 = (float10)FUN_004785c0(s_Translate_X_006345a0,0);
    fVar9 = (float10)FUN_004785c0(s_Translate_Y_00634594,0);
    fStack_8 = (float)fVar9;
    fStack_c = (float)fVar8;
    fVar8 = (float10)FUN_004785c0(s_Translate_Z_00634588,0);
    fStack_4 = (float)fVar8;
    FUN_005fb240(&fStack_c);
  }
  else {
    FUN_005fb240(param_3 + 0x14);
    cVar2 = FUN_00478510(s_OverrideLightTranslate_006345ac,0);
    if (cVar2 != '\0') goto LAB_0049fbee;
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
      if (puVar4 == &DAT_00658a20) {
        bVar1 = 1;
        goto LAB_0049fc80;
      }
    }
    bVar1 = 0;
LAB_0049fc80:
    if ((-(uint)bVar1 & (uint)param_3) == 0) {
      for (puVar4 = (undefined4 *)(**(code **)(*param_3 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_006585f0) {
          bVar1 = 1;
          goto LAB_0049fcb1;
        }
      }
      bVar1 = 0;
LAB_0049fcb1:
      if ((-(uint)bVar1 & (uint)param_3) == 0) {
        iVar5 = *(int *)(param_1 + 0x88);
        *(undefined4 *)(iVar5 + 0xf8) = DAT_00658938;
        *(undefined4 *)(iVar5 + 0xfc) = DAT_0065893c;
        *(undefined4 *)(iVar5 + 0x100) = DAT_00658940;
        goto LAB_0049fd0b;
      }
    }
    iVar5 = *(int *)(param_1 + 0x88);
    *(undefined4 *)(iVar5 + 0xf8) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0xfc) = 0;
    fStack_c = 0.0;
    *(undefined4 *)(iVar5 + 0x100) = 0;
    cVar2 = FUN_00478510(s_OverrideLightDirection_00634570,0);
    if (cVar2 == '\0') goto LAB_0049fd68;
  }
LAB_0049fd0b:
  fVar8 = (float10)FUN_004785c0(s_Direction_X_00634564,0);
  fVar9 = (float10)FUN_004785c0(s_Direction_Y_00634558,0);
  fVar10 = (float10)FUN_004785c0(s_Direction_Z_0063454c,0);
  iVar5 = *(int *)(param_1 + 0x88);
  *(float *)(iVar5 + 0xf8) = (float)fVar8;
  fStack_c = (float)fVar10;
  *(float *)(iVar5 + 0xfc) = (float)fVar9;
  *(float *)(iVar5 + 0x100) = fStack_c;
LAB_0049fd68:
  iVar5 = FUN_00478670(s_Enable_00634544,1);
  *(bool *)(*(int *)(param_1 + 0x88) + 0x170) = iVar5 == 1;
  fVar8 = (float10)FUN_004785c0(s_FadeInSpeed_00634538,0x40066666);
  *(float *)(*(int *)(param_1 + 0x88) + 0x168) = (float)fVar8;
  fVar8 = (float10)FUN_004785c0(s_FadeOutSpeed_00634528,0x40066666);
  *(float *)(*(int *)(param_1 + 0x88) + 0x16c) = (float)fVar8;
  FUN_00478720(&fStack_4,s_VisibilityTest_00634510,s_Always_00634520);
  iVar5 = __strcmpi((char *)((int)fStack_4 + 6),s_ZBuffer_00634508);
  if (iVar5 == 0) {
    uVar11 = 1;
  }
  else {
    iVar5 = __strcmpi((char *)((int)fStack_4 + 6),s_RayCast_00634500);
    if (iVar5 == 0) {
      uVar11 = 2;
    }
    else {
      uVar11 = 0;
    }
  }
  FUN_005b8730(uVar11);
  fVar8 = (float10)FUN_004785c0(s_RayCastZBias_006344f0,0);
  *(float *)(*(int *)(param_1 + 0x88) + 0x17c) = (float)fVar8;
  FUN_004785c0(s_InfluenceViewAngleOnSize_Constan_006344cc,0);
  FUN_004785c0(s_InfluenceViewAngleOnSize_Linear_006344ac,0);
  FUN_004785c0(s_InfluenceViewAngleOnSize_Quadrat_00634488,0);
  FUN_005fb270(1,0,&stack0xffffffe0);
  FUN_004785c0(s_InfluenceViewAngleOnAngle_Consta_00634464,0);
  FUN_004785c0(s_InfluenceViewAngleOnAngle_Linear_00634440,0);
  FUN_004785c0(s_InfluenceViewAngleOnAngle_Quadra_0063441c,0);
  FUN_005fb270(1,2,&stack0xffffffe0);
  FUN_004785c0(s_InfluenceViewAngleOnOpacity_Cons_006343f4,0);
  FUN_004785c0(s_InfluenceViewAngleOnOpacity_Line_006343d0,0);
  FUN_004785c0(s_InfluenceViewAngleOnOpacity_Quad_006343a8,0);
  FUN_005fb270(1,1,&stack0xffffffe0);
  FUN_004785c0(s_InfluenceDistanceOnSize_Constant_00634384,0x3db851ec);
  FUN_004785c0(s_InfluenceDistanceOnSize_Linear_00634364,0);
  FUN_004785c0(s_InfluenceDistanceOnSize_Quadrati_00634340,0);
  FUN_005fb270(0,0,&stack0xffffffe0);
  FUN_004785c0(s_InfluenceDistanceOnAngle_Constan_0063431c,0);
  FUN_004785c0(s_InfluenceDistanceOnAngle_Linear_006342fc,0x3a83126f);
  FUN_004785c0(s_InfluenceDistanceOnAngle_Quadrat_006342d8,0);
  FUN_005fb270(0,2,&stack0xffffffe0);
  FUN_004785c0(s_InfluenceDistanceOnOpacity_Const_006342b4,0x3f4ccccd);
  FUN_004785c0(s_InfluenceDistanceOnOpacity_Linea_00634290,0);
  FUN_004785c0(s_InfluenceDistanceOnOpacity_Quadr_00634268,0);
  FUN_005fb270(0,1,&stack0xffffffe0);
  fVar8 = (float10)FUN_004785c0(s_MinSize_00634260,*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x160)
                               );
  *(float *)(*(int *)(param_1 + 0x88) + 0x160) = (float)fVar8;
  fVar8 = (float10)FUN_004785c0(s_MinOpacity_00634254,
                                *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x164));
  *(float *)(*(int *)(param_1 + 0x88) + 0x164) = (float)fVar8;
  uVar3 = FUN_00478510(s_RemoveChildren_00634244,0);
  *param_2 = uVar3;
  FUN_00475e70();
  return;
}


