
/* ==== FUN_004a2a40 @ 004a2a40 ==== 
 * signature: undefined FUN_004a2a40(void)
 * body: 004a2a40-004a2ef3
 */

void __fastcall FUN_004a2a40(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  float10 fVar10;
  undefined4 uVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int *piVar15;
  float local_1ac;
  int local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  int local_194;
  undefined1 local_190 [4];
  undefined1 local_18c [4];
  undefined1 local_188 [4];
  float local_184;
  float local_180;
  float local_17c;
  undefined1 local_174 [4];
  int local_170;
  undefined1 local_14c [284];
  undefined4 auStack_30 [6];
  float afStack_18 [6];
  
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 == 0) {
    return;
  }
  if (((byte)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + 0x98) & 0xc) == 4) {
    return;
  }
  if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(iVar6 + 0x6c);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  puVar1[1] = puVar1[1] + 1;
  local_1a8 = param_1;
  FUN_00489760(local_190,puVar1);
  FUN_004898b0(local_18c,puVar1);
  FUN_00476930(local_190,local_18c);
  FUN_00477bd0(s_Constraint_00634ab0);
  puVar14 = local_174;
  FUN_00478330(s_refobject_00634aa4,&DAT_00654ebc);
  FUN_00479110(puVar14);
  pfVar12 = &local_1ac;
  FUN_00478330(&DAT_00634a98,&DAT_00634aa0);
  FUN_00479110(pfVar12);
  fVar10 = (float10)FUN_00475470();
  local_184 = (float)fVar10;
  FUN_00475e70();
  pfVar12 = &local_1ac;
  FUN_00478330(&DAT_00634a90,&DAT_00634aa0);
  FUN_00479110(pfVar12);
  fVar10 = (float10)FUN_00475470();
  local_180 = (float)fVar10;
  FUN_00475e70();
  pfVar12 = &local_1ac;
  FUN_00478330(&DAT_00634a88,&DAT_00634aa0);
  FUN_00479110(pfVar12);
  fVar10 = (float10)FUN_00475470();
  local_17c = (float)fVar10;
  FUN_00475e70();
  pfVar12 = &local_1ac;
  FUN_00478330(s_limitxrot_00634a7c,&DAT_0063158c);
  FUN_00479110(pfVar12);
  fVar10 = (float10)FUN_00475470();
  local_1a4 = (float)fVar10;
  FUN_00475e70();
  pfVar12 = &local_1ac;
  FUN_00478330(s_limityrot_00634a70,&DAT_0063158c);
  FUN_00479110(pfVar12);
  fVar10 = (float10)FUN_00475470();
  local_1a0 = (float)fVar10;
  FUN_00475e70();
  pfVar12 = &local_1ac;
  FUN_00478330(s_limitzrot_00634a64,&DAT_0063158c);
  FUN_00479110(pfVar12);
  fVar10 = (float10)FUN_00475470();
  local_19c = (float)fVar10;
  FUN_00475e70();
  local_170 = (uint)(local_1a4 != 0.0) + (uint)(local_1a0 != 0.0);
  bVar2 = local_19c != 0.0;
  pfVar12 = &local_1ac;
  FUN_00478330(s_limitxtrans_00634a58,&DAT_0063158c);
  FUN_00479110(pfVar12);
  FUN_00475480();
  FUN_00475e70();
  pfVar12 = &local_1ac;
  FUN_00478330(s_limitytrans_00634a4c,&DAT_0063158c);
  FUN_00479110(pfVar12);
  FUN_00475480();
  FUN_00475e70();
  pfVar12 = &local_1ac;
  FUN_00478330(s_limitztrans_00634a40,&DAT_0063158c);
  FUN_00479110(pfVar12);
  FUN_00475480();
  FUN_00475e70();
  puVar14 = local_188;
  FUN_00478330(s_breakforce_00634a34,&DAT_00634aa0);
  FUN_00479110(puVar14);
  fVar10 = (float10)FUN_00475470();
  local_1ac = (float)fVar10;
  FUN_00475e70();
  FUN_0048e610();
  piVar15 = &local_194;
  FUN_00478330(&DAT_00633eac,&DAT_00654ebc);
  FUN_00479110(piVar15);
  fVar5 = local_19c;
  fVar4 = local_1a0;
  fVar3 = local_1a4;
  iVar6 = 6;
  bVar9 = true;
  pcVar7 = (char *)(local_194 + 6);
  pcVar8 = s_fixed_00634a2c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (bVar9) {
switchD_004a2d89_caseD_3:
    uVar13 = 3;
    pfVar12 = (float *)0x0;
LAB_004a2e4d:
    uVar11 = *(undefined4 *)(*(int *)(local_1a8 + 0x14) + 0x10);
    goto LAB_004a2e5d;
  }
  iVar6 = 8;
  bVar9 = true;
  pcVar7 = (char *)(local_194 + 6);
  pcVar8 = s_rotator_00634a24;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (!bVar9) goto LAB_004a2eaa;
  switch(local_170 + (uint)bVar2) {
  case 0:
    uVar13 = 0;
    pfVar12 = (float *)0x0;
    uVar11 = *(undefined4 *)(*(int *)(local_1a8 + 0x14) + 0x10);
    break;
  case 1:
    uVar13 = 1;
    pfVar12 = &local_1a4;
    goto LAB_004a2e4d;
  case 2:
    local_1a4 = 1.0;
    if (fVar3 != 0.0) {
      local_1a4 = 0.0;
    }
    local_1a0 = 1.0;
    if (fVar4 != 0.0) {
      local_1a0 = 0.0;
    }
    local_19c = 1.0;
    if (fVar5 != 0.0) {
      local_19c = 0.0;
    }
    uVar13 = 2;
    pfVar12 = &local_1a4;
    uVar11 = *(undefined4 *)(*(int *)(local_1a8 + 0x14) + 0x10);
    break;
  case 3:
    goto switchD_004a2d89_caseD_3;
  default:
    goto switchD_004a2d89_default;
  }
LAB_004a2e5d:
  FUN_005c6260(uVar11,&local_184,pfVar12,3,uVar13,0,0);
switchD_004a2d89_default:
  if (0.0 < local_1ac) {
    iVar6 = 0;
    do {
      auStack_30[iVar6] = 2;
      afStack_18[iVar6] = local_1ac;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 6);
  }
  (**(code **)(**(int **)(local_1a8 + 0x14) + 0x10))(local_14c);
LAB_004a2eaa:
  FUN_00475e70();
  FUN_00475e70();
  FUN_004769d0();
  FUN_00475e70();
  FUN_00475e70();
  iVar6 = puVar1[1];
  puVar1[1] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    (**(code **)*puVar1)(1);
  }
  return;
}


