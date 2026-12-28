
/* ==== FUN_00513040 @ 00513040 ==== 
 * signature: undefined FUN_00513040(void)
 * body: 00513040-005138c4
 */

undefined4 * __thiscall
FUN_00513040(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  int iVar8;
  float10 fVar9;
  undefined4 unaff_retaddr;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  float *pfVar14;
  undefined1 auStack_78 [4];
  float local_74;
  undefined1 auStack_70 [4];
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  float local_60;
  int local_5c;
  float local_58;
  int local_54;
  int local_50;
  float local_4c;
  undefined1 local_48 [4];
  undefined **ppuStack_44;
  undefined **local_3c;
  int iStack_38;
  ushort uStack_34;
  ushort uStack_32;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [32];
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  local_5c = param_1;
  FUN_005138d0(param_2);
  FUN_00512d00();
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  piVar2 = (int *)FUN_0048b9d0(&local_60,param_2);
  FUN_004774b0(local_64,s__s__d_00642528,*piVar2 + 6,uVar5);
  FUN_004780a0();
  iVar3 = FUN_00423d90(0x130);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00513a00(local_64,param_1);
  }
  FUN_00477f50(s_Play_Mode_0063a864);
  FUN_0040e850(&local_74);
  FUN_004780a0();
  local_3c = &PTR_FUN_00614a54;
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(&DAT_0063937c);
    uVar5 = FUN_0040e7f0(&local_60,0);
  }
  FUN_0041b670(uVar5);
  FUN_0041ba10(&local_74);
  FUN_0041bad0();
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_TimeTrial_00639d78);
    uVar5 = FUN_0040e7f0(&local_60,1);
  }
  FUN_0040e9a0(uVar5);
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(&DAT_0063a85c);
    uVar5 = FUN_0040e7f0(&local_60,2);
  }
  FUN_0040e9a0(uVar5);
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00477f50(s_VersusCop_0063a850);
    uVar5 = FUN_0040e7f0(&local_60,3);
  }
  FUN_0040e9a0(uVar5);
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = thunk_FUN_004825b0();
  iVar3 = FUN_0040e970(*(undefined4 *)(iVar3 + 0x404));
  FUN_00478090(*(int *)(CONCAT22(uStack_2e,local_30) + iVar3 * 4) + 8);
  FUN_00477f50(&DAT_0063953c);
  FUN_00477f50(s_bonus_ini_0064a578);
  FUN_00482570(local_6c,&local_60,&local_74);
  FUN_004780a0();
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar3 = FUN_00423d90(0x20);
    if (iVar3 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  uVar5 = FUN_00478970(local_6c);
  piVar2 = (int *)FUN_00477e60(&local_60,s_BonusProperties_0064a6d4,local_68);
  FUN_00479ef0(*piVar2 + 6);
  FUN_004780a0();
  fVar9 = (float10)FUN_0047b000(s_RespawnTime_0064a6c8,0x40800000);
  puVar4[0x27] = (float)fVar9;
  FUN_0047b000(s_CarBonusThresh_0064a6b8,0x442f0000);
  iVar3 = __ftol();
  local_60 = (float)(iVar3 * iVar3);
  puVar4[0x29] = (float)(int)local_60;
  FUN_0047b000(s_AIBonusThresh_0064a6a8,0x442f0000);
  iVar3 = __ftol();
  local_60 = (float)(iVar3 * iVar3);
  puVar4[0x2a] = (float)(int)local_60;
  fVar9 = (float10)FUN_0047b000(s_EffectsTime_0064a69c,0x3f800000);
  puVar4[0x30] = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(s_BonusScale_0064a690,0x3f000000);
  puVar4[0x31] = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(s_HoverDistance_0064a680,0x41f00000);
  local_58 = (float)fVar9;
  cVar1 = FUN_0047ae80(s_UseRayCast_0064a674,0);
  fVar9 = (float10)FUN_0047b000(s_RayCastLengthUnits_0064a660,0x41700000);
  local_60 = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(s_RayCastMarginUnits_0064a64c,0x3f800000);
  local_74 = (float)fVar9;
  if (cVar1 != '\0') {
    local_54 = param_2[0x14];
    local_50 = param_2[0x15];
    local_4c = (float)param_2[0x16] + local_74;
    piVar2 = (int *)FUN_004ae1a0(local_48,&local_54,local_74 + local_60,local_74,
                                 *(undefined4 *)(param_4 + 0x38));
    local_54 = *piVar2;
    local_50 = piVar2[1];
    local_4c = (float)piVar2[2];
    param_2[0x14] = local_54;
    param_2[0x15] = local_50;
    param_2[0x16] = (int)local_4c;
    (**(code **)(*param_2 + 0x60))(0xbf800000,1);
  }
  fVar9 = (float10)FUN_0047b000(s_MaxDistMeters_0064a63c,puVar4[0x47]);
  puVar4[0x47] = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(s_HoverRadius_0064a630,0x42480000);
  puVar4[0x44] = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(s_HoverSpeedX_0064a624,0x3e800000);
  puVar4[0x42] = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(s_HoverSpeedY_0064a618,0x3e000000);
  puVar4[0x43] = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(s_FadeInTime_0064a60c,0x40000000);
  puVar4[0x45] = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(s_FadeOutTime_0064a600,0x3f000000);
  uVar7 = param_3;
  puVar4[0x46] = (float)fVar9;
  FUN_00514270(param_3);
  iVar8 = local_5c;
  iVar6 = FUN_00512f00(uVar7);
  iVar3 = *(int *)(iVar8 + 0x38 + iVar6 * 4);
  if (iVar3 != 0) {
    piVar2 = (int *)(iVar3 + 4);
    *piVar2 = *piVar2 + 1;
  }
  if (puVar4[0x2d] != 0) {
    FUN_00401e50();
  }
  puVar4[0x2d] = *(undefined4 *)(iVar8 + 0x38 + iVar6 * 4);
  FUN_00477f20();
  FUN_00477f20();
  FUN_00514030(uVar5,auStack_70,auStack_78);
  cVar1 = FUN_00514010();
  if (cVar1 == '\0') {
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_0041b600(1);
    FUN_004780a0();
    FUN_00403c40();
    FUN_004780a0();
    if (((param_2 != (int *)0x0) && (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0))
       && (param_2 != (int *)0x0)) {
      (**(code **)*param_2)(1);
    }
    return (undefined4 *)0x0;
  }
  FUN_00505970(2);
  FUN_00477f50(&PTR_DAT_00640344);
  uVar13 = 0;
  piVar2 = puVar4 + 0x2f;
  uVar5 = extraout_ECX;
  FUN_00477f50(&DAT_006633a4);
  puVar10 = puVar4 + 0x28;
  puVar11 = puVar10;
  piVar12 = piVar2;
  FUN_0050fda0(&param_2);
  iVar3 = param_5;
  uVar7 = FUN_00482570(&local_5c,auStack_78,&local_60);
  FUN_00513970(uVar7,puVar10,puVar11,piVar12,uVar5,uVar13);
  FUN_004873d0(uVar7,puVar10,puVar11,piVar12,uVar5,uVar13);
  FUN_004780a0();
  FUN_004780a0();
  FUN_0048c4c0(param_2,*(undefined4 *)(iVar3 + 0xc));
  FUN_0048bb40(&local_60,*piVar2);
  pfVar14 = &local_60;
  uVar5 = FUN_0048b9d0(&local_5c,*piVar2,pfVar14);
  FUN_00478c00(uVar5,pfVar14);
  FUN_004780a0();
  FUN_004780a0();
  FUN_005143d0(auStack_24);
  FUN_004a07e0(param_2,2);
  FUN_004a0ca0(1);
  puVar10 = (undefined4 *)*piVar2;
  if (puVar10 != (undefined4 *)0x0) {
    puVar10[1] = puVar10[1] + 1;
  }
  FUN_004a26f0(puVar10,1);
  if ((puVar10 != (undefined4 *)0x0) &&
     (iVar3 = puVar10[1], puVar10[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*puVar10)(1);
  }
  local_54 = 0;
  *(ushort *)(*piVar2 + 0x14) = *(ushort *)(*piVar2 + 0x14) | 1;
  iVar3 = *piVar2;
  local_50 = 0;
  local_4c = local_58;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(undefined4 *)(iVar3 + 0x54) = 0;
  *(float *)(iVar3 + 0x58) = local_58;
  *(float *)(*piVar2 + 0x5c) = ABS((float)puVar4[0x31]);
  (**(code **)(*param_2 + 0x60))(0,1);
  FUN_00513db0(local_4,param_2,auStack_2c,param_3);
  FUN_00514570(local_4,unaff_retaddr);
  FUN_005a4680(local_4);
  puVar4[0x2c] = 1;
  FUN_00478ca0();
  FUN_00505a60();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  iVar3 = iStack_38 + (uint)uStack_34 * 4;
  for (iVar8 = iStack_38; iVar8 != iVar3; iVar8 = iVar8 + 4) {
    FUN_0041c6c0(0);
  }
  FUN_0047bb80(iStack_38,(uint)uStack_32 << 2);
  uStack_34 = 0;
  uStack_32 = 0;
  iStack_38 = 0;
  FUN_004780a0();
  ppuStack_44 = &PTR_FUN_00614338;
  FUN_004780a0();
  if (((local_4 != (undefined4 *)0x0) &&
      (iVar3 = local_4[1], local_4[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (local_4 != (undefined4 *)0x0)) {
    (**(code **)*local_4)(1);
  }
  return puVar4;
}


