
/* ==== FUN_004856c6 @ 004856c6 ==== 
 * signature: undefined FUN_004856c6(void)
 * body: 004856c6-004856cf
 */

/* WARNING: Instruction at (ram,0x00485729) overlaps instruction at (ram,0x00485728)
    */

void __thiscall
FUN_004856c6(char param_1,float *param_2,int *param_3,int *param_4,float *param_5,int param_6,
            float param_7,float param_8,float *param_9,float param_10,float param_11,
            undefined4 param_12,float param_13)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  char *pcVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int unaff_EBX;
  uint uVar9;
  bool in_PF;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_8 [8];
  
  if (in_PF) {
    *(char *)(unaff_EBX + -0x3da4a13a) = *(char *)(unaff_EBX + -0x3da4a13a) + param_1;
    fStack_18 = param_10 + *param_5;
    fStack_14 = param_13 + param_5[1];
    fVar2 = fStack_18;
    fVar3 = fStack_14;
    if (param_6 == 0) goto LAB_00485952;
    if (param_6 == 1) {
      iVar7 = *param_4;
      uVar1 = *(ushort *)(*param_3 + 2);
      iVar8 = 0;
      param_10 = 0.0;
      param_11 = 0.0;
      if (uVar1 != 0) {
        do {
          pfVar6 = (float *)FUN_004851f0(auStack_8,*(undefined1 *)(*param_3 + 6 + iVar8),param_7);
          if (param_11 < pfVar6[1]) {
            param_11 = pfVar6[1];
          }
          iVar8 = iVar8 + 1;
          param_10 = param_10 + *pfVar6 + *(float *)(iVar7 + 0x1430);
        } while (iVar8 < (int)(uint)uVar1);
      }
      if (param_8 == 0.0) {
        if ((*param_9 != 0.0) && (iVar7 = *(ushort *)(*param_3 + 2) - 1, -1 < iVar7)) {
          param_10 = (float)iVar7 * *param_9 + param_10;
        }
      }
      else {
        param_10 = (float)*(ushort *)(*param_3 + 2) * param_8;
      }
      fVar2 = fStack_18 - param_10;
      goto LAB_00485952;
    }
    fVar2 = param_10;
    fVar3 = param_11;
    if (param_6 != 2) goto LAB_00485952;
  }
  else {
    pcVar4 = (char *)(in_EAX & 0xffffff4c);
    *pcVar4 = *pcVar4 + (char)pcVar4;
    *pcVar4 = *pcVar4 + (char)pcVar4;
  }
  fVar2 = 0.0;
  param_10 = 0.0;
  iVar7 = *param_4;
  uVar9 = (uint)*(ushort *)(*param_3 + 2);
  iVar8 = 0;
  param_11 = 0.0;
  if (uVar9 != 0) {
    do {
      fVar3 = 0.0;
      uVar5 = (uint)*(byte *)(*param_3 + 6 + iVar8);
      fStack_10 = 0.0;
      pfVar6 = (float *)(iVar7 + 0xc + uVar5 * 0x14);
      if (*(char *)(iVar7 + 0x1d + uVar5 * 0x14) != '\0') {
        fVar3 = param_7 * 0.0333;
        fStack_10 = (*(float *)(iVar7 + 0x1418) / *(float *)(iVar7 + 0x141c)) *
                    ((pfVar6[2] - *pfVar6) / (pfVar6[3] - pfVar6[1])) * *(float *)(iVar7 + 0x1434) *
                    fVar3;
      }
      if (param_11 < fVar3) {
        param_11 = fVar3;
      }
      iVar8 = iVar8 + 1;
      fVar2 = fVar2 + fStack_10 + *(float *)(iVar7 + 0x1430);
      param_10 = fVar2;
    } while (iVar8 < (int)uVar9);
  }
  if (param_8 == 0.0) {
    if ((*param_9 != 0.0) && (-1 < (int)(uVar9 - 1))) {
      param_10 = (float)(int)(uVar9 - 1) * *param_9 + param_10;
    }
  }
  else {
    param_10 = (float)uVar9 * param_8;
  }
  fVar2 = fStack_18 - param_10 * 0.5;
  fVar3 = param_11 * 0.5 + fStack_14;
LAB_00485952:
  param_11 = fVar3;
  param_10 = fVar2;
  *param_2 = param_10;
  param_2[1] = param_11;
  return;
}


