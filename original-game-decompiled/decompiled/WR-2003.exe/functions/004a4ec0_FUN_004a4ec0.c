
/* ==== FUN_004a4ec0 @ 004a4ec0 ==== 
 * signature: undefined FUN_004a4ec0(void)
 * body: 004a4ec0-004a53ba
 */

void __fastcall FUN_004a4ec0(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 uVar13;
  float *pfVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  int *piVar17;
  float local_1b0;
  int local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  int local_198;
  undefined1 local_194 [4];
  undefined1 local_190 [4];
  int local_18c;
  undefined1 local_188 [4];
  float local_184;
  float local_180;
  float local_17c;
  undefined4 *local_174;
  undefined1 local_170 [36];
  undefined1 local_14c [284];
  float local_30 [6];
  float local_18 [6];
  
  iVar8 = *(int *)(param_1 + 4);
  if (iVar8 == 0) {
    return;
  }
  if (((byte)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + 0x98) & 0xc) == 4) {
    return;
  }
  if ((*(uint *)(iVar8 + 8) >> 3 & 1) == 0) {
    return;
  }
  puVar2 = *(undefined4 **)(iVar8 + 0x6c);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  puVar2[1] = puVar2[1] + 1;
  local_1ac = param_1;
  local_174 = puVar2;
  FUN_0048b9d0(local_194,puVar2);
  FUN_0048bb40(local_190,puVar2);
  FUN_00478c00(local_194,local_190);
  FUN_00479ef0(s_Constraint_00642db0);
  puVar16 = local_170;
  FUN_0047a670(s_refobject_00642da4,&DAT_006633a4);
  FUN_0047b470(puVar16);
  pfVar14 = &local_1b0;
  FUN_0047a670(&DAT_00642d98,&DAT_00642da0);
  FUN_0047b470(pfVar14);
  fVar12 = (float10)FUN_00477610();
  local_184 = (float)fVar12;
  FUN_004780a0();
  pfVar14 = &local_1b0;
  FUN_0047a670(&DAT_00642d90,&DAT_00642da0);
  FUN_0047b470(pfVar14);
  fVar12 = (float10)FUN_00477610();
  local_180 = (float)fVar12;
  FUN_004780a0();
  pfVar14 = &local_1b0;
  FUN_0047a670(&DAT_00642d88,&DAT_00642da0);
  FUN_0047b470(pfVar14);
  fVar12 = (float10)FUN_00477610();
  local_17c = (float)fVar12;
  FUN_004780a0();
  pfVar14 = &local_1b0;
  FUN_0047a670(s_limitxrot_00642d7c,&DAT_0063f830);
  FUN_0047b470(pfVar14);
  fVar12 = (float10)FUN_00477610();
  local_1a8 = (float)fVar12;
  FUN_004780a0();
  pfVar14 = &local_1b0;
  FUN_0047a670(s_limityrot_00642d70,&DAT_0063f830);
  FUN_0047b470(pfVar14);
  fVar12 = (float10)FUN_00477610();
  local_1a4 = (float)fVar12;
  FUN_004780a0();
  pfVar14 = &local_1b0;
  FUN_0047a670(s_limitzrot_00642d64,&DAT_0063f830);
  FUN_0047b470(pfVar14);
  fVar12 = (float10)FUN_00477610();
  local_1a0 = (float)fVar12;
  FUN_004780a0();
  local_18c = (uint)(local_1a8 != 0.0) + (uint)(local_1a4 != 0.0);
  bVar3 = local_1a0 != 0.0;
  pfVar14 = &local_1b0;
  FUN_0047a670(s_limitxtrans_00642d58,&DAT_0063f830);
  FUN_0047b470(pfVar14);
  FUN_00477620();
  FUN_004780a0();
  pfVar14 = &local_1b0;
  FUN_0047a670(s_limitytrans_00642d4c,&DAT_0063f830);
  FUN_0047b470(pfVar14);
  FUN_00477620();
  FUN_004780a0();
  pfVar14 = &local_1b0;
  FUN_0047a670(s_limitztrans_00642d40,&DAT_0063f830);
  FUN_0047b470(pfVar14);
  FUN_00477620();
  FUN_004780a0();
  puVar16 = local_188;
  FUN_0047a670(s_breakforce_00642d34,&DAT_00642da0);
  FUN_0047b470(puVar16);
  fVar12 = (float10)FUN_00477610();
  local_1b0 = (float)fVar12;
  FUN_004780a0();
  FUN_00490900();
  piVar17 = &local_198;
  FUN_0047a670(&DAT_006421b0,&DAT_006633a4);
  FUN_0047b470(piVar17);
  fVar6 = local_1a0;
  fVar5 = local_1a4;
  fVar4 = local_1a8;
  pbVar9 = (byte *)(local_198 + 6);
  pcVar10 = s_fixed_00642d2c;
  pbVar7 = pbVar9;
  do {
    bVar1 = *pbVar7;
    bVar11 = bVar1 < (byte)*pcVar10;
    if (bVar1 != *pcVar10) {
LAB_004a51fc:
      iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_004a5201;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar7[1];
    bVar11 = bVar1 < (byte)pcVar10[1];
    if (bVar1 != pcVar10[1]) goto LAB_004a51fc;
    pbVar7 = pbVar7 + 2;
    pcVar10 = pcVar10 + 2;
  } while (bVar1 != 0);
  iVar8 = 0;
LAB_004a5201:
  if (iVar8 == 0) {
switchD_004a5250_caseD_3:
    uVar15 = 3;
    pfVar14 = (float *)0x0;
LAB_004a5314:
    uVar13 = *(undefined4 *)(*(int *)(local_1ac + 0x14) + 0x10);
    goto LAB_004a5324;
  }
  pcVar10 = s_rotator_00642d24;
  do {
    bVar1 = *pbVar9;
    bVar11 = bVar1 < (byte)*pcVar10;
    if (bVar1 != *pcVar10) {
LAB_004a5234:
      iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_004a5239;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar9[1];
    bVar11 = bVar1 < (byte)pcVar10[1];
    if (bVar1 != pcVar10[1]) goto LAB_004a5234;
    pbVar9 = pbVar9 + 2;
    pcVar10 = pcVar10 + 2;
  } while (bVar1 != 0);
  iVar8 = 0;
LAB_004a5239:
  if (iVar8 != 0) goto LAB_004a5371;
  switch(local_18c + (uint)bVar3) {
  case 0:
    uVar15 = 0;
    pfVar14 = (float *)0x0;
    uVar13 = *(undefined4 *)(*(int *)(local_1ac + 0x14) + 0x10);
    break;
  case 1:
    uVar15 = 1;
    pfVar14 = &local_1a8;
    goto LAB_004a5314;
  case 2:
    local_1a8 = 1.0;
    if (fVar4 != 0.0) {
      local_1a8 = 0.0;
    }
    local_1a4 = 1.0;
    if (fVar5 != 0.0) {
      local_1a4 = 0.0;
    }
    local_1a0 = 1.0;
    if (fVar6 != 0.0) {
      local_1a0 = 0.0;
    }
    uVar15 = 2;
    pfVar14 = &local_1a8;
    uVar13 = *(undefined4 *)(*(int *)(local_1ac + 0x14) + 0x10);
    break;
  case 3:
    goto switchD_004a5250_caseD_3;
  default:
    goto switchD_004a5250_default;
  }
LAB_004a5324:
  FUN_005d19d0(uVar13,&local_184,pfVar14,3,uVar15,0,0);
switchD_004a5250_default:
  if (0.0 < local_1b0) {
    pfVar14 = local_18;
    iVar8 = 6;
    do {
      pfVar14[-6] = 2.8026e-45;
      *pfVar14 = local_1b0;
      pfVar14 = pfVar14 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  (**(code **)(**(int **)(local_1ac + 0x14) + 0x10))(local_14c);
LAB_004a5371:
  FUN_004780a0();
  FUN_004780a0();
  FUN_00478ca0();
  FUN_004780a0();
  FUN_004780a0();
  iVar8 = local_174[1];
  local_174[1] = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    (**(code **)*local_174)(1);
  }
  return;
}


