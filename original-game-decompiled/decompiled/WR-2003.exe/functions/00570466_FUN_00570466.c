
/* ==== FUN_00570466 @ 00570466 ==== 
 * signature: undefined FUN_00570466(void)
 * body: 00570466-0057046f
 */

/* WARNING: Instruction at (ram,0x005704ce) overlaps instruction at (ram,0x005704cd)
    */

undefined2 __thiscall
FUN_00570466(int param_1,float param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            float *param_7,float *param_8,char param_9,float *param_10,float *param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  byte unaff_BL;
  int unaff_EDI;
  bool in_CF;
  float10 fVar8;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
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
  
  if (!in_CF) {
    unaff_EDI = unaff_EDI + 1;
    param_1 = CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 | unaff_BL);
  }
  *(char *)(param_1 + 0x41891) = *(char *)(param_1 + 0x41891) + (char)param_1;
  FUN_0040e7d0(*param_6 - *param_4,param_6[1] - param_4[1],param_6[2] - param_4[2]);
  fVar1 = fStack_48 * fStack_48 + fStack_44 * fStack_44 + fStack_40 * fStack_40;
  FUN_0040e7d0(*param_5 - *param_3,param_5[1] - param_3[1],param_5[2] - param_3[2]);
  fVar2 = fStack_54 * fStack_54 + fStack_4c * fStack_4c + fStack_50 * fStack_50;
  fVar5 = param_5[3] + param_3[3];
  fVar4 = fVar5 * fVar5;
  if ((fVar1 <= 0.0) ||
     (fVar6 = fStack_54 * fStack_48 + fStack_50 * fStack_44 + fStack_4c * fStack_40, 0.0 < fVar6)) {
    if (fVar2 <= fVar4) {
      *param_7 = 0.0;
      FUN_0040e7d0(*param_5 + *param_3,param_3[1] + param_5[1],param_3[2] + param_5[2]);
      pfVar7 = (float *)FUN_004096e0(&fStack_18,0x3f000000,&fStack_c,unaff_EDI);
      *param_8 = *pfVar7;
      param_8[1] = pfVar7[1];
      param_8[2] = pfVar7[2];
      if (param_9 != '\0') {
        *param_10 = fStack_54;
        param_10[1] = fStack_50;
        param_10[2] = fStack_4c;
        FUN_00409710();
        pfVar7 = (float *)FUN_00452fa0(&fStack_c);
        *param_11 = *pfVar7;
        param_11[1] = pfVar7[1];
        param_11[2] = pfVar7[2];
      }
      return 1;
    }
  }
  else if ((-(fVar1 * param_2) <= fVar6) ||
          ((fVar6 + fVar6 + fVar1 * param_2) * param_2 + fVar2 <= fVar4)) {
    fVar3 = fVar6 * fVar6 - (fVar2 - fVar4) * fVar1;
    if (0.0 <= fVar3) {
      if (0.0 < fVar2 - fVar4) {
        fVar1 = -((SQRT(fVar3) + fVar6) / fVar1);
        *param_7 = fVar1;
        if (0.0 <= fVar1) {
          if (param_2 < fVar1) {
            *param_7 = param_2;
          }
        }
        else {
          *param_7 = 0.0;
        }
        fVar1 = *param_7;
        FUN_0040e7d0(fVar1 * fStack_48,fStack_44 * fVar1,fStack_40 * fVar1);
        FUN_0040e7d0(fStack_30 + fStack_54,fStack_50 + fStack_2c,fStack_4c + fStack_28);
        fVar5 = param_3[3] / fVar5;
        FUN_0040e7d0(fStack_3c * fVar5,fStack_38 * fVar5,fStack_34 * fVar5);
        fVar1 = *param_7;
        FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
        FUN_0040e7d0(fStack_30 + *param_3,fStack_2c + param_3[1],fStack_28 + param_3[2]);
        FUN_0040e7d0(fStack_24 + fStack_18,fStack_20 + fStack_14,fStack_1c + fStack_10);
        *param_8 = fStack_c;
        param_8[1] = fStack_8;
        param_8[2] = fStack_4;
        if (param_9 != '\0') {
          *param_10 = fStack_3c;
          param_10[1] = fStack_38;
          param_10[2] = fStack_34;
          fVar8 = (float10)FUN_00408830();
          if (fVar8 <= (float10)1e-06) {
            *param_10 = 0.0;
            param_10[1] = 0.0;
            param_10[2] = 0.0;
          }
          else {
            fVar8 = (float10)1.0 / fVar8;
            *param_10 = (float)(fVar8 * (float10)*param_10);
            param_10[1] = (float)(fVar8 * (float10)param_10[1]);
            param_10[2] = (float)(fVar8 * (float10)param_10[2]);
          }
          FUN_0040e7d0(-*param_10,-param_10[1],-param_10[2]);
          *param_11 = fStack_c;
          param_11[1] = fStack_8;
          param_11[2] = fStack_4;
        }
      }
      else {
        *param_7 = 0.0;
        FUN_0040e7d0(*param_5 + *param_3,param_3[1] + param_5[1],param_3[2] + param_5[2]);
        FUN_0040e7d0(fStack_3c * 0.5,fStack_38 * 0.5,fStack_34 * 0.5);
        *param_8 = fStack_30;
        param_8[1] = fStack_2c;
        param_8[2] = fStack_28;
        if (param_9 != '\0') {
          *param_10 = fStack_54;
          param_10[1] = fStack_50;
          param_10[2] = fStack_4c;
          fVar8 = (float10)FUN_00408830();
          if (fVar8 <= (float10)1e-06) {
            *param_10 = 0.0;
            param_10[1] = 0.0;
            param_10[2] = 0.0;
          }
          else {
            fVar8 = (float10)1.0 / fVar8;
            *param_10 = (float)(fVar8 * (float10)*param_10);
            param_10[1] = (float)(fVar8 * (float10)param_10[1]);
            param_10[2] = (float)(fVar8 * (float10)param_10[2]);
          }
          FUN_0040e7d0(-*param_10,-param_10[1],-param_10[2]);
          *param_11 = fStack_30;
          param_11[1] = fStack_2c;
          param_11[2] = fStack_28;
          return 1;
        }
      }
      return 1;
    }
  }
  return 0;
}


