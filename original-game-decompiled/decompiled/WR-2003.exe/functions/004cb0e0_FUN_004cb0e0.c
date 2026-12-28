
/* ==== FUN_004cb0e0 @ 004cb0e0 ==== 
 * signature: undefined FUN_004cb0e0(void)
 * body: 004cb0e0-004cb6ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004cb0e0(int param_1,int *param_2,undefined4 param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  int iVar13;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (0x7f < *(int *)(param_1 + 0x90) + 2) {
    return 0;
  }
  if (*(char *)(param_1 + 0xbc) == '\0') {
    *(undefined4 *)(param_1 + 0xb4) = param_3;
    iVar13 = *(int *)(*(int *)(param_1 + 0x88) + 0xec);
    iVar2 = *(int *)(iVar13 + 0x1c);
    iVar13 = *(int *)(iVar13 + 0x28);
    pfVar7 = (float *)(**(code **)(*param_2 + 4))();
    (**(code **)(*param_2 + 8))();
    iVar10 = *(int *)(param_1 + 0x90);
    if (iVar10 < 2) {
      pfVar9 = (float *)FUN_005b5030(&fStack_c,&DAT_00666a88);
      fStack_48 = *pfVar9;
      fStack_44 = pfVar9[1];
      fStack_40 = pfVar9[2];
    }
    else {
      fVar3 = *pfVar7 - *(float *)(param_1 + 0xc0);
      fVar4 = pfVar7[1] - *(float *)(param_1 + 0xc4);
      fVar5 = pfVar7[2] - *(float *)(param_1 + 200);
      if ((DAT_00665920 & 1) == 0) {
        DAT_00665920 = DAT_00665920 | 1;
        _DAT_006658e8 = 2.25;
      }
      if (fVar4 * fVar4 + fVar3 * fVar3 <= _DAT_006658e8) {
        return 1;
      }
      iVar8 = FUN_005587e1(param_2,0,&CWheelInfo::RTTI_Type_Descriptor,
                           &CRayCastWheelInfo::RTTI_Type_Descriptor,0);
      if (iVar8 == 0) {
        iVar8 = iVar10 * 3 + -6;
        iVar10 = iVar10 * 3 + -3;
        pfVar9 = (float *)(iVar2 + iVar10 * 4);
        pfVar1 = (float *)(iVar2 + iVar8 * 4);
        FUN_0040e7d0(*pfVar9 - *pfVar1,pfVar9[1] - pfVar1[1],
                     *(float *)(iVar2 + 8 + iVar10 * 4) - *(float *)(iVar2 + 8 + iVar8 * 4));
        FUN_0040e7d0(fStack_38 * fVar5 - fStack_34 * fVar4,fStack_34 * fVar3 - fVar5 * fStack_3c,
                     fVar4 * fStack_3c - fStack_38 * fVar3);
        FUN_0040e7d0(fStack_2c * fVar5 - fStack_28 * fVar4,fStack_28 * fVar3 - fVar5 * fStack_30,
                     fVar4 * fStack_30 - fStack_2c * fVar3);
        fVar11 = (float10)FUN_00408830();
        if (fVar11 <= (float10)1e-06) {
          FUN_0040e7d0(0,0,0);
        }
        else {
          FUN_0040de60(&fStack_18,(float)fVar11);
        }
        FUN_0040e7d0(-fStack_18,-fStack_14,-fStack_10);
        fStack_48 = fStack_c;
        fStack_44 = fStack_8;
        fStack_40 = fStack_4;
      }
      else {
        if (*(char *)(iVar8 + 0x11) == '\0') {
          FUN_00497320();
        }
        fStack_3c = *(float *)(iVar8 + 0x50);
        fStack_38 = *(float *)(iVar8 + 0x54);
        fStack_34 = *(float *)(iVar8 + 0x58);
        fStack_30 = fStack_34 * fVar4 - fStack_38 * fVar5;
        fStack_2c = fVar5 * fStack_3c - fStack_34 * fVar3;
        fStack_28 = fStack_38 * fVar3 - fVar4 * fStack_3c;
        fVar11 = (float10)FUN_00408830();
        if (fVar11 <= (float10)1e-06) {
          FUN_0040e7d0(0,0,0);
        }
        else {
          FUN_0040de60(&fStack_3c,(float)fVar11);
        }
        fStack_48 = fStack_3c;
        fStack_44 = fStack_38;
        fStack_40 = fStack_34;
      }
    }
    fVar3 = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xcc) * 0.5;
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x6c);
    }
    FUN_0040e7d0(*pfVar7 - *(float *)(iVar10 + 0x50),pfVar7[1] - *(float *)(iVar10 + 0x54),
                 pfVar7[2] - *(float *)(iVar10 + 0x58));
    FUN_0040e7d0(fStack_24 + fStack_48 * fVar3,fStack_20 + fStack_44 * fVar3,
                 fStack_1c + fStack_40 * fVar3);
    pfVar9 = (float *)(iVar2 + (*(int *)(param_1 + 0x90) + 1) * 0xc);
    *pfVar9 = fStack_c;
    pfVar9[1] = fStack_8;
    pfVar9[2] = fStack_4;
    FUN_0040e7d0(fStack_24 - fStack_48 * fVar3,fStack_20 - fStack_44 * fVar3,
                 fStack_1c - fStack_40 * fVar3);
    pfVar9 = (float *)(iVar2 + *(int *)(param_1 + 0x90) * 0xc);
    *pfVar9 = fStack_c;
    pfVar9[1] = fStack_8;
    pfVar9[2] = fStack_4;
    pfVar9 = (float *)(iVar2 + 8 + *(int *)(param_1 + 0x90) * 0xc);
    *pfVar9 = *pfVar9 - (*(float *)(param_1 + 0xd0) - 0.1);
    pfVar9 = (float *)(iVar2 + 0x14 + *(int *)(param_1 + 0x90) * 0xc);
    *pfVar9 = *pfVar9 - (*(float *)(param_1 + 0xd0) - 0.1);
    if (1 < *(int *)(param_1 + 0x90)) {
      FUN_004096b0(&fStack_c,iVar2 + -0xc + *(int *)(param_1 + 0x90) * 0xc);
      fVar11 = (float10)FUN_00408830();
      iVar2 = *(int *)(param_1 + 0x90);
      fVar12 = (fVar11 / (float10)10.0) * (float10)*(float *)(param_1 + 0xdc);
      fVar11 = (fVar12 + (float10)*(float *)(iVar13 + -8 + iVar2 * 8)) *
               (float10)*(float *)(param_1 + 0xd8);
      if (((float10)2048.0 <= fVar11) || (fVar11 < (float10)0.0)) {
        *(float *)(param_1 + 0xdc) = -*(float *)(param_1 + 0xdc);
        fVar12 = -fVar12;
      }
      *(float *)(iVar13 + 8 + iVar2 * 8) =
           (float)(fVar12 + (float10)*(float *)(iVar13 + -8 + iVar2 * 8));
      *(float *)(iVar13 + *(int *)(param_1 + 0x90) * 8) =
           (float)(fVar12 + (float10)*(float *)(iVar13 + -0x10 + *(int *)(param_1 + 0x90) * 8));
    }
    if (((*(int *)(*(int *)(param_1 + 0x88) + 0x108) < 3) ||
        (cVar6 = FUN_00415ac0(param_3), cVar6 == '\0')) || (cVar6 = FUN_004caf30(), cVar6 != '\0'))
    {
      *(float *)(param_1 + 0xc0) = *pfVar7;
      *(float *)(param_1 + 0xc4) = pfVar7[1];
      *(float *)(param_1 + 200) = pfVar7[2];
      FUN_004024e0(0x3ccccccd);
      if (*(int *)(param_1 + 0xb8) == -0x40800000) {
        *(undefined4 *)(param_1 + 0xb8) = param_3;
      }
      iVar13 = *(int *)(param_1 + 0x90);
      *(int *)(param_1 + 0x90) = iVar13 + 2;
    }
    else {
      iVar13 = *(int *)(param_1 + 0x90);
    }
    FUN_004c9b90(iVar13);
    FUN_004cb6b0(1);
    return 1;
  }
  return 0;
}


