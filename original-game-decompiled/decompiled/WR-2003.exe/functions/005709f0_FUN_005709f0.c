
/* ==== FUN_005709f0 @ 005709f0 ==== 
 * signature: undefined FUN_005709f0(void)
 * body: 005709f0-005711a4
 */

void __thiscall FUN_005709f0(undefined4 *param_1,int param_2)

{
  CRect *pCVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  short *psVar8;
  short sVar9;
  int *unaff_ESI;
  CRect *this;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float10 fVar13;
  int local_84;
  float local_4c;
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
  if ((DAT_00666f30 & 1) == 0) {
    DAT_00666f30 = DAT_00666f30 | 1;
    DAT_00666bc8 = (undefined4 *)0x0;
    FUN_0055861d(FUN_005711e0);
  }
  if ((DAT_00666f30 & 2) == 0) {
    DAT_00666f30 = DAT_00666f30 | 2;
    DAT_00666ff0 = (undefined4 *)0x0;
    FUN_0055861d(FUN_005711b0);
  }
  puVar5 = DAT_00666bc8;
  if (DAT_00666bc8 == (undefined4 *)0x0) {
    local_40 = (float *)FUN_00423d90(0x948);
    pCVar1 = (CRect *)FUN_00423d90(0xc60);
    if (pCVar1 == (CRect *)0x0) {
      pCVar1 = (CRect *)0x0;
    }
    else {
      iVar10 = 0xc6;
      this = pCVar1;
      do {
        CRect::CRect(this,0,0,0,0);
        this = this + 0x10;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    local_44 = pCVar1;
    puVar2 = (undefined2 *)FUN_00423d90(6);
    local_38 = puVar2;
    puVar3 = (undefined2 *)FUN_00423d90(0x18c);
    *puVar2 = 0x42;
    puVar2[1] = 0x42;
    puVar2[2] = 0x42;
    local_84 = 0;
    pfVar4 = local_40;
    puVar2 = puVar3;
    do {
      fVar12 = (float10)local_84;
      local_84 = local_84 + 1;
      fVar13 = (float10)fsin(fVar12 * (float10)0.19634955);
      fVar12 = (float10)fcos((float10)(float)(fVar12 * (float10)0.19634955));
      *pfVar4 = (float)fVar12;
      pfVar4[1] = (float)fVar13;
      pfVar4[2] = 0.02;
      pfVar4[3] = (float)fVar12;
      pfVar4[4] = (float)fVar13;
      pfVar4[5] = -0.02;
      *(undefined4 *)pCVar1 = 0;
      *(undefined4 *)(pCVar1 + 4) = 0;
      *(undefined4 *)(pCVar1 + 8) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0xc) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x10) = 0;
      *(undefined4 *)(pCVar1 + 0x14) = 0;
      *(undefined4 *)(pCVar1 + 0x18) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x1c) = 0x3f800000;
      *puVar2 = 0;
      puVar2[1] = 1;
      pfVar4 = pfVar4 + 6;
      pCVar1 = pCVar1 + 0x20;
      puVar2 = puVar2 + 2;
    } while (local_84 < 0x21);
    pCVar1 = local_44 + 0x420;
    local_84 = 0;
    sVar9 = 0x42;
    pfVar4 = local_40 + 0xc6;
    psVar8 = puVar3 + 0x42;
    do {
      fVar12 = (float10)local_84;
      local_84 = local_84 + 1;
      fVar13 = (float10)fsin(fVar12 * (float10)0.19634955);
      fVar12 = (float10)fcos((float10)(float)(fVar12 * (float10)0.19634955));
      *pfVar4 = (float)fVar12;
      pfVar4[1] = 0.02;
      pfVar4[2] = (float)fVar13;
      pfVar4[3] = (float)fVar12;
      pfVar4[4] = -0.02;
      pfVar4[5] = (float)fVar13;
      *(undefined4 *)pCVar1 = 0;
      *(undefined4 *)(pCVar1 + 4) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined4 *)(pCVar1 + 0xc) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x10) = 0;
      *(undefined4 *)(pCVar1 + 0x14) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x18) = 0;
      *(undefined4 *)(pCVar1 + 0x1c) = 0x3f800000;
      *psVar8 = sVar9;
      psVar8[1] = sVar9 + 1;
      pfVar4 = pfVar4 + 6;
      pCVar1 = pCVar1 + 0x20;
      sVar9 = sVar9 + 2;
      psVar8 = psVar8 + 2;
    } while (local_84 < 0x21);
    pCVar1 = local_44 + 0x840;
    local_84 = 0;
    sVar9 = 0x84;
    pfVar4 = local_40 + 0x18c;
    psVar8 = puVar3 + 0x84;
    do {
      fVar12 = (float10)local_84;
      *pfVar4 = 0.02;
      local_84 = local_84 + 1;
      fVar13 = (float10)fsin(fVar12 * (float10)0.19634955);
      fVar12 = (float10)fcos((float10)(float)(fVar12 * (float10)0.19634955));
      pfVar4[1] = (float)fVar12;
      pfVar4[2] = (float)fVar13;
      pfVar4[3] = -0.02;
      local_4c = (float)fVar12;
      pfVar4[4] = local_4c;
      pfVar4[5] = (float)fVar13;
      *(undefined4 *)pCVar1 = 0x3f800000;
      *(undefined4 *)(pCVar1 + 4) = 0;
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined4 *)(pCVar1 + 0xc) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x10) = 0x3f800000;
      *(undefined4 *)(pCVar1 + 0x14) = 0;
      *(undefined4 *)(pCVar1 + 0x18) = 0;
      *(undefined4 *)(pCVar1 + 0x1c) = 0x3f800000;
      *psVar8 = sVar9;
      psVar8[1] = sVar9 + 1;
      pfVar4 = pfVar4 + 6;
      pCVar1 = pCVar1 + 0x20;
      sVar9 = sVar9 + 2;
      psVar8 = psVar8 + 2;
    } while (local_84 < 0x21);
    puVar5 = (undefined4 *)FUN_00423d90(0x104);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      iVar10 = FUN_00423d90(0x44);
      if (iVar10 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_005b2460(0xc6,local_40,0,local_44,0,0xc0,3,local_38,puVar3);
      }
      FUN_005a6100(uVar6);
      *puVar5 = &PTR_FUN_0061e968;
      puVar5[1] = puVar5[1] + 1;
    }
    param_1 = local_3c;
    if (DAT_00666bc8 != (undefined4 *)0x0) {
      FUN_004019a0();
      param_1 = local_3c;
    }
  }
  DAT_00666bc8 = puVar5;
  uVar6 = param_1[3];
  puVar5 = &DAT_00667038;
  puVar11 = local_34;
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = uVar6;
  if ((*(byte *)(DAT_00666bc8 + 0x35) >> 4 & 1) == 0) {
    (**(code **)(**(int **)(param_2 + 0x1b4) + 0xe0))(0,0,0,~*(uint *)(param_2 + 0x234) & 0x3f);
  }
  else {
    uVar6 = FUN_00572cb0(DAT_00666bc8);
    (**(code **)(**(int **)(param_2 + 0x1b4) + 0xe0))(0,0,0,uVar6);
  }
  if (local_8 == 0) {
    if (DAT_00666ff0 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)FUN_0047bb40(0x3c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = &PTR_FUN_00618cb0;
        puVar5[1] = 0;
        DAT_00667390 = DAT_00667390 + 1;
        iVar10 = 0xd;
        do {
          FUN_0041b670(0);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        *puVar5 = &PTR_FUN_0061e764;
        FUN_00592e60();
        puVar5[1] = puVar5[1] + 1;
      }
      if (DAT_00666ff0 != (undefined4 *)0x0) {
        FUN_004019a0();
      }
      DAT_00666ff0 = puVar5;
      piVar7 = (int *)FUN_0047bb40(0x20);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        FUN_00407c90();
        *piVar7 = (int)&PTR_FUN_006148a0;
        piVar7[6] = 0;
        piVar7[7] = 1;
      }
      piVar7[6] = 1;
      piVar7[7] = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x2c))(piVar7);
        FUN_004e1fd0(piVar7);
      }
      iVar10 = FUN_0047bb40(0x5c);
      if (iVar10 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_00583200();
      }
      piVar7[10] = 0x3f800000;
      piVar7[0xb] = 0x3f800000;
      piVar7[0xc] = 0x3f800000;
      piVar7[0x14] = 0x3f800000;
      piVar7[0x15] = piVar7[0x15] + 2;
      puVar5 = DAT_00666ff0;
      if (piVar7 != (int *)0x0) {
        iVar10 = (**(code **)(*piVar7 + 0x2c))();
        piVar7[1] = piVar7[1] + 1;
        if (puVar5[iVar10 + 2] != 0) {
          FUN_004019a0();
        }
        puVar5[iVar10 + 2] = piVar7;
      }
      piVar7 = (int *)FUN_00423d90(0x38);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        FUN_0058f450();
        *(undefined2 *)(piVar7 + 5) = 0;
        *piVar7 = (int)&PTR_FUN_00614a00;
        *(undefined1 *)(piVar7 + 6) = 0;
        piVar7[7] = 4;
        piVar7[8] = 0;
        piVar7[9] = -1;
        piVar7[10] = 0;
        piVar7[0xb] = 0;
        piVar7[0xc] = 3;
        piVar7[0xd] = 0;
      }
      *(undefined1 *)(piVar7 + 6) = 0;
      piVar7[0xd] = 3;
      puVar5 = DAT_00666ff0;
      if (piVar7 != (int *)0x0) {
        iVar10 = (**(code **)(*piVar7 + 0x2c))();
        piVar7[1] = piVar7[1] + 1;
        if (puVar5[iVar10 + 2] != 0) {
          FUN_004019a0();
        }
        puVar5[iVar10 + 2] = piVar7;
      }
    }
    puVar5 = DAT_00666ff0;
    if (DAT_00666ff0 != (undefined4 *)0x0) {
      DAT_00666ff0[1] = DAT_00666ff0[1] + 1;
    }
    if (unaff_ESI[3] != 0) {
      FUN_004019a0();
    }
    unaff_ESI[3] = (int)puVar5;
  }
  else {
    FUN_005bb910(local_8);
  }
  if (unaff_ESI[4] != 0) {
    FUN_004019a0();
  }
  unaff_ESI[4] = 0;
  (**(code **)(*unaff_ESI + 0xcc))(DAT_00666bc8[0x3b],0,&local_44,local_4c);
  puVar5 = DAT_00666bc8;
  if (((DAT_00666bc8 != (undefined4 *)0x0) &&
      (iVar10 = DAT_00666bc8[1], DAT_00666bc8[1] = iVar10 + -1, iVar10 + -1 == 0)) &&
     (puVar5 != (undefined4 *)0x0)) {
    (**(code **)*puVar5)(1);
  }
  puVar5 = DAT_00666ff0;
  DAT_00666bc8 = (undefined4 *)0x0;
  if (((DAT_00666ff0 != (undefined4 *)0x0) &&
      (iVar10 = DAT_00666ff0[1], DAT_00666ff0[1] = iVar10 + -1, iVar10 + -1 == 0)) &&
     (puVar5 != (undefined4 *)0x0)) {
    (**(code **)*puVar5)(1);
  }
  DAT_00666ff0 = (undefined4 *)0x0;
  return;
}


