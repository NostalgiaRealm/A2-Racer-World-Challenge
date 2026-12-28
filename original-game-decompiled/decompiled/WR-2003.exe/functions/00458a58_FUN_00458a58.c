
/* ==== FUN_00458a58 @ 00458a58 ==== 
 * signature: undefined FUN_00458a58(void)
 * body: 00458a58-00458a5f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00458a58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char *pcVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int in_EAX;
  byte unaff_BL;
  float *pfVar11;
  int iStack_78;
  float fStack_74;
  undefined1 auStack_50 [36];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [12];
  undefined1 auStack_8 [8];
  
  *(byte *)(param_1 + -0x7d) = *(byte *)(param_1 + -0x7d) | unaff_BL;
  pcVar7 = (char *)*(undefined6 *)(in_EAX + -0x3e);
  *pcVar7 = *pcVar7 + (char)*(undefined6 *)(in_EAX + -0x3e);
  iVar8 = param_6 + -1;
  fStack_74 = 0.0;
  if (iVar8 == 0) {
    return (float10)0.0;
  }
  pfVar11 = (float *)(param_5 + 0x48);
  iVar10 = DAT_0063d328;
  do {
    iStack_78 = 0;
    if (-1 < iVar10) {
      do {
        fVar4 = (float)iStack_78 * _DAT_006641a8;
        fVar1 = fVar4 * 3.0;
        FUN_0040e7d0(fVar1 * pfVar11[-1],fVar1 * *pfVar11,fVar1 * pfVar11[1]);
        FUN_0040e7d0(pfVar11[-4] + pfVar11[-4],pfVar11[-3] + pfVar11[-3],pfVar11[-2] + pfVar11[-2]);
        pfVar9 = (float *)FUN_00411f00(auStack_14,auStack_50);
        FUN_0040e7d0(fVar4 * *pfVar9,fVar4 * pfVar9[1],fVar4 * pfVar9[2]);
        pfVar9 = (float *)FUN_00411f00(auStack_8,auStack_20);
        fVar4 = fVar4 * 6.0;
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        FUN_0040e7d0(fVar4 * pfVar11[-1],fVar4 * *pfVar11,fVar4 * pfVar11[1]);
        FUN_0040e7d0(pfVar11[-4] + pfVar11[-4],pfVar11[-3] + pfVar11[-3],pfVar11[-2] + pfVar11[-2]);
        pfVar9 = (float *)FUN_00411f00(&param_1,auStack_2c);
        fVar4 = fVar2 * pfVar9[2] - fVar3 * pfVar9[1];
        fVar6 = fVar3 * *pfVar9 - pfVar9[2] * fVar1;
        fVar5 = pfVar9[1] * fVar1 - fVar2 * *pfVar9;
        fVar1 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5) /
                (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
        if (fStack_74 < fVar1) {
          fStack_74 = fVar1;
        }
        iStack_78 = iStack_78 + 1;
        iVar10 = DAT_0063d328;
      } while (iStack_78 <= DAT_0063d328);
    }
    pfVar11 = pfVar11 + 0x14;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return (float10)fStack_74;
}


