
/* ==== FUN_0056b560 @ 0056b560 ==== 
 * signature: undefined FUN_0056b560(void)
 * body: 0056b560-0056bd58
 */

void __thiscall FUN_0056b560(undefined4 *param_1,int param_2)

{
  CRect *pCVar1;
  undefined2 *puVar2;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  int *unaff_EBP;
  CRect *this;
  short *psVar8;
  int iVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  int local_88;
  undefined4 local_4c;
  CRect *local_44;
  float *local_40;
  undefined4 *local_3c;
  undefined2 *local_38;
  undefined4 local_34 [9];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  local_3c = param_1;
  if ((DAT_006588bc & 1) == 0) {
    DAT_006588bc = DAT_006588bc | 1;
    DAT_00658580 = (undefined4 *)0x0;
    FUN_00552acd(FUN_0056bd80);
  }
  if ((DAT_006588bc & 2) == 0) {
    DAT_006588bc = DAT_006588bc | 2;
    DAT_00658970 = (undefined4 *)0x0;
    FUN_00552acd(FUN_0056bd60);
  }
  puVar4 = DAT_00658580;
  if (DAT_00658580 == (undefined4 *)0x0) {
    local_40 = (float *)thunk_FUN_00479a60(0x948);
    pCVar1 = (CRect *)thunk_FUN_00479a60(0xc60);
    if (pCVar1 == (CRect *)0x0) {
      pCVar1 = (CRect *)0x0;
    }
    else {
      iVar9 = 0xc6;
      this = pCVar1;
      do {
        CRect::CRect(this,0,0,0,0);
        this = this + 0x10;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    local_44 = pCVar1;
    puVar2 = (undefined2 *)thunk_FUN_00479a60(6);
    local_38 = puVar2;
    psVar3 = (short *)thunk_FUN_00479a60(0x18c);
    *puVar2 = 0x42;
    puVar2[1] = 0x42;
    puVar2[2] = 0x42;
    local_88 = 0;
    iVar9 = 0;
    pfVar7 = local_40;
    psVar8 = psVar3;
    do {
      fVar11 = (float10)fsin((float10)local_88 * (float10)0.19634955);
      fVar12 = (float10)fcos((float10)(float)((float10)local_88 * (float10)0.19634955));
      *pfVar7 = (float)fVar12;
      pfVar7[1] = (float)fVar11;
      pfVar7[2] = 0.02;
      pfVar7[3] = (float)fVar12;
      pfVar7[4] = (float)fVar11;
      pfVar7[5] = -0.02;
      *(undefined4 *)pCVar1 = 0;
      *(undefined4 *)(pCVar1 + 4) = 0;
      *(undefined4 *)(pCVar1 + 8) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0xc) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x10) = 0;
      *(undefined4 *)(pCVar1 + 0x14) = 0;
      *(undefined4 *)(pCVar1 + 0x18) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x1c) = 0x3f800000;
      *psVar8 = (short)iVar9;
      psVar8[1] = (short)iVar9 + 1;
      local_88 = local_88 + 1;
      iVar9 = iVar9 + 2;
      pfVar7 = pfVar7 + 6;
      pCVar1 = pCVar1 + 0x20;
      psVar8 = psVar8 + 2;
    } while (iVar9 < 0x41);
    pCVar1 = local_44 + 0x420;
    local_88 = 0;
    iVar9 = 0x42;
    pfVar7 = local_40 + 0xc6;
    psVar8 = psVar3 + 0x42;
    do {
      fVar11 = (float10)fsin((float10)local_88 * (float10)0.19634955);
      fVar12 = (float10)fcos((float10)(float)((float10)local_88 * (float10)0.19634955));
      *pfVar7 = (float)fVar12;
      pfVar7[1] = 0.02;
      pfVar7[2] = (float)fVar11;
      pfVar7[3] = (float)fVar12;
      pfVar7[4] = -0.02;
      pfVar7[5] = (float)fVar11;
      *(undefined4 *)pCVar1 = 0;
      *(undefined4 *)(pCVar1 + 4) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined4 *)(pCVar1 + 0xc) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x10) = 0;
      *(undefined4 *)(pCVar1 + 0x14) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x18) = 0;
      *(undefined4 *)(pCVar1 + 0x1c) = 0x3f800000;
      *psVar8 = (short)iVar9;
      psVar8[1] = (short)iVar9 + 1;
      local_88 = local_88 + 1;
      iVar9 = iVar9 + 2;
      pfVar7 = pfVar7 + 6;
      pCVar1 = pCVar1 + 0x20;
      psVar8 = psVar8 + 2;
    } while (iVar9 < 0x83);
    pCVar1 = local_44 + 0x840;
    local_88 = 0;
    local_4c = 0;
    iVar9 = 0x84;
    pfVar7 = local_40 + 0x18c;
    psVar8 = psVar3 + 0x84;
    do {
      *pfVar7 = 0.02;
      fVar11 = (float10)fsin((float10)local_88 * (float10)0.19634955);
      fVar12 = (float10)fcos((float10)(float)((float10)local_88 * (float10)0.19634955));
      pfVar7[1] = (float)fVar12;
      pfVar7[2] = (float)fVar11;
      pfVar7[3] = -0.02;
      pfVar7[4] = (float)fVar12;
      pfVar7[5] = (float)fVar11;
      *(undefined4 *)pCVar1 = 0x3f800000;
      *(undefined4 *)(pCVar1 + 4) = 0;
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined4 *)(pCVar1 + 0xc) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x10) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x14) = 0;
      *(undefined4 *)(pCVar1 + 0x18) = 0;
      *(undefined4 *)(pCVar1 + 0x1c) = 0x3f800000;
      *psVar8 = (short)iVar9;
      psVar8[1] = (short)iVar9 + 1;
      local_88 = local_88 + 1;
      iVar9 = iVar9 + 2;
      pfVar7 = pfVar7 + 6;
      pCVar1 = pCVar1 + 0x20;
      psVar8 = psVar8 + 2;
    } while (iVar9 < 0xc5);
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x104);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      iVar9 = thunk_FUN_00479a60(0x44);
      if (iVar9 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_005aab90(0xc6,local_40,0,local_44,0,0xc0,3,local_38,psVar3);
      }
      FUN_0059f0f0(uVar5);
      *puVar4 = &PTR_FUN_00612a54;
      puVar4[1] = puVar4[1] + 1;
    }
    param_1 = local_3c;
    if (DAT_00658580 != (undefined4 *)0x0) {
      FUN_00401960();
      param_1 = local_3c;
    }
  }
  DAT_00658580 = puVar4;
  uVar5 = param_1[3];
  puVar4 = &DAT_006589b4;
  puVar10 = local_34;
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar10 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar10 = puVar10 + 1;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = uVar5;
  if ((*(byte *)(DAT_00658580 + 0x35) >> 4 & 1) == 0) {
    (**(code **)(**(int **)(param_2 + 0x1b4) + 0xe0))(0,0,0,~*(uint *)(param_2 + 0x234) & 0x3f);
  }
  else {
    uVar5 = FUN_0056d750(DAT_00658580);
    (**(code **)(**(int **)(param_2 + 0x1b4) + 0xe0))(0,0,0,uVar5);
  }
  if (local_8 == 0) {
    if (DAT_00658970 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_004799e0(0x3c);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = &PTR_FUN_0060cca4;
        puVar4[1] = 0;
        DAT_00658ce0 = DAT_00658ce0 + 1;
        iVar9 = 0xd;
        do {
          FUN_0041b5b0(0);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *puVar4 = &PTR_FUN_00612844;
        FUN_0058c160();
        puVar4[1] = puVar4[1] + 1;
      }
      if (DAT_00658970 != (undefined4 *)0x0) {
        FUN_00401960();
      }
      DAT_00658970 = puVar4;
      piVar6 = (int *)FUN_004799e0(0x20);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        FUN_00407b90();
        *piVar6 = (int)&PTR_FUN_006088a8;
        piVar6[6] = 0;
        piVar6[7] = 1;
      }
      piVar6[6] = 1;
      piVar6[7] = 0;
      (**(code **)(*piVar6 + 0x2c))(piVar6);
      FUN_004f72f0(piVar6);
      iVar9 = FUN_004799e0(0x5c);
      if (iVar9 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_0057d6e0();
      }
      piVar6[10] = 0x3f800000;
      piVar6[0xb] = 0x3f800000;
      piVar6[0xc] = 0x3f800000;
      piVar6[0x14] = 0x3f800000;
      piVar6[0x15] = piVar6[0x15] + 2;
      puVar4 = DAT_00658970;
      iVar9 = (**(code **)(*piVar6 + 0x2c))();
      piVar6[1] = piVar6[1] + 1;
      if (puVar4[iVar9 + 2] != 0) {
        FUN_00401960();
      }
      puVar4[iVar9 + 2] = piVar6;
      piVar6 = (int *)thunk_FUN_00479a60(0x38);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        FUN_00588770();
        *(undefined2 *)(piVar6 + 5) = 0;
        *piVar6 = (int)&PTR_FUN_00608a0c;
        *(undefined1 *)(piVar6 + 6) = 0;
        piVar6[7] = 4;
        piVar6[8] = 0;
        piVar6[9] = -1;
        piVar6[10] = 0;
        piVar6[0xb] = 0;
        piVar6[0xc] = 3;
        piVar6[0xd] = 0;
      }
      *(undefined1 *)(piVar6 + 6) = 0;
      piVar6[0xd] = 3;
      puVar4 = DAT_00658970;
      iVar9 = (**(code **)(*piVar6 + 0x2c))();
      piVar6[1] = piVar6[1] + 1;
      if (puVar4[iVar9 + 2] != 0) {
        FUN_00401960();
      }
      puVar4[iVar9 + 2] = piVar6;
    }
    puVar4 = DAT_00658970;
    if (DAT_00658970 != (undefined4 *)0x0) {
      DAT_00658970[1] = DAT_00658970[1] + 1;
    }
    if (unaff_EBP[3] != 0) {
      FUN_00401960();
    }
    unaff_EBP[3] = (int)puVar4;
  }
  else {
    FUN_005b0eb0(local_8);
  }
  if (unaff_EBP[4] != 0) {
    FUN_00401960();
  }
  unaff_EBP[4] = 0;
  (**(code **)(*unaff_EBP + 0xcc))(DAT_00658580[0x3b],0,&local_44,local_4c);
  puVar4 = DAT_00658580;
  if ((DAT_00658580 != (undefined4 *)0x0) &&
     (iVar9 = DAT_00658580[1], DAT_00658580[1] = iVar9 + -1, iVar9 + -1 == 0)) {
    (**(code **)*puVar4)(1);
  }
  puVar4 = DAT_00658970;
  DAT_00658580 = (undefined4 *)0x0;
  if ((DAT_00658970 != (undefined4 *)0x0) &&
     (iVar9 = DAT_00658970[1], DAT_00658970[1] = iVar9 + -1, iVar9 + -1 == 0)) {
    (**(code **)*puVar4)(1);
  }
  DAT_00658970 = (undefined4 *)0x0;
  return;
}


