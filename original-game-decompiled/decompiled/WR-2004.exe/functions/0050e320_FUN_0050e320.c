
/* ==== FUN_0050e320 @ 0050e320 ==== 
 * signature: undefined FUN_0050e320(void)
 * body: 0050e320-0050eb90
 */

undefined4 * __thiscall
FUN_0050e320(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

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
  undefined4 *unaff_retaddr;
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
  FUN_0050eba0(param_2);
  FUN_0050dff0();
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  piVar2 = (int *)FUN_00489760(&local_60,param_2);
  FUN_00475330(local_64,s__s__d_0063420c,*piVar2 + 6,uVar5);
  FUN_00475e70();
  iVar3 = thunk_FUN_00479a60(0x130);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0050ecd0(local_64,param_1);
  }
  FUN_00475d20(s_Play_Mode_0062c7bc);
  FUN_0040e630(&local_74);
  FUN_00475e70();
  local_3c = &PTR_FUN_00608a60;
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00475d20(&DAT_0062b350);
    uVar5 = FUN_0040e5d0(&local_60,0);
  }
  FUN_0041b5b0(uVar5);
  FUN_0041b4b0(&local_74);
  FUN_0041b5d0();
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00475d20(s_TimeTrial_0062bd0c);
    uVar5 = FUN_0040e5d0(&local_60,1);
  }
  FUN_0040e780(uVar5);
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00475d20(&DAT_0062c7b4);
    uVar5 = FUN_0040e5d0(&local_60,2);
  }
  FUN_0040e780(uVar5);
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00475d20(s_VersusCop_0062c7a8);
    uVar5 = FUN_0040e5d0(&local_60,3);
  }
  FUN_0040e780(uVar5);
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00480530();
  iVar3 = FUN_0040e750(*(undefined4 *)(iVar3 + 0x404));
  FUN_00475e60(*(int *)(CONCAT22(uStack_2e,local_30) + iVar3 * 4) + 8);
  FUN_00475d20(&DAT_0062b508);
  FUN_00475d20(s_bonus_ini_0063c038);
  FUN_004804f0(local_6c,&local_60,&local_74);
  FUN_00475e70();
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar3 = thunk_FUN_00479a60(0x20);
    if (iVar3 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  uVar5 = FUN_004766f0(local_6c);
  piVar2 = (int *)FUN_00475c40(&local_60,s_BonusProperties_0063c194,local_68);
  FUN_00477bd0(*piVar2 + 6);
  FUN_00475e70();
  fVar9 = (float10)FUN_00478ca0(s_RespawnTime_0063c188,0x40800000);
  puVar4[0x27] = (float)fVar9;
  FUN_00478ca0(s_CarBonusThresh_0063c178,0x442f0000);
  iVar3 = __ftol();
  local_60 = (float)(iVar3 * iVar3);
  puVar4[0x29] = (float)(int)local_60;
  FUN_00478ca0(s_AIBonusThresh_0063c168,0x442f0000);
  iVar3 = __ftol();
  local_60 = (float)(iVar3 * iVar3);
  puVar4[0x2a] = (float)(int)local_60;
  fVar9 = (float10)FUN_00478ca0(s_EffectsTime_0063c15c,0x3f800000);
  puVar4[0x30] = (float)fVar9;
  fVar9 = (float10)FUN_00478ca0(s_BonusScale_0063c150,0x3f000000);
  puVar4[0x31] = (float)fVar9;
  fVar9 = (float10)FUN_00478ca0(s_HoverDistance_0063c140,0x41f00000);
  local_58 = (float)fVar9;
  cVar1 = FUN_00478b20(s_UseRayCast_0063c134,0);
  fVar9 = (float10)FUN_00478ca0(s_RayCastLengthUnits_0063c120,0x41700000);
  local_60 = (float)fVar9;
  fVar9 = (float10)FUN_00478ca0(s_RayCastMarginUnits_0063c10c,0x3f800000);
  local_74 = (float)fVar9;
  if (cVar1 != '\0') {
    local_54 = param_2[0x14];
    local_50 = param_2[0x15];
    local_4c = (float)param_2[0x16] + local_74;
    piVar2 = (int *)FUN_004abac0(local_48,&local_54,local_74 + local_60,local_74,
                                 *(undefined4 *)(param_4 + 0x38));
    local_54 = *piVar2;
    local_50 = piVar2[1];
    local_4c = (float)piVar2[2];
    param_2[0x14] = local_54;
    param_2[0x15] = local_50;
    param_2[0x16] = (int)local_4c;
    (**(code **)(*param_2 + 0x60))(0xbf800000,1);
  }
  fVar9 = (float10)FUN_00478ca0(s_MaxDistMeters_0063c0fc,puVar4[0x47]);
  puVar4[0x47] = (float)fVar9;
  fVar9 = (float10)FUN_00478ca0(s_HoverRadius_0063c0f0,0x42480000);
  puVar4[0x44] = (float)fVar9;
  fVar9 = (float10)FUN_00478ca0(s_HoverSpeedX_0063c0e4,0x3e800000);
  puVar4[0x42] = (float)fVar9;
  fVar9 = (float10)FUN_00478ca0(s_HoverSpeedY_0063c0d8,0x3e000000);
  puVar4[0x43] = (float)fVar9;
  fVar9 = (float10)FUN_00478ca0(s_FadeInTime_0063c0cc,0x40000000);
  puVar4[0x45] = (float)fVar9;
  fVar9 = (float10)FUN_00478ca0(s_FadeOutTime_0063c0c0,0x3f000000);
  uVar7 = param_3;
  puVar4[0x46] = (float)fVar9;
  FUN_0050f520(param_3);
  iVar8 = local_5c;
  iVar6 = FUN_0050e1e0(uVar7);
  iVar3 = *(int *)(iVar8 + 0x38 + iVar6 * 4);
  if (iVar3 != 0) {
    piVar2 = (int *)(iVar3 + 4);
    *piVar2 = *piVar2 + 1;
  }
  if (puVar4[0x2d] != 0) {
    FUN_00401e10();
  }
  puVar4[0x2d] = *(undefined4 *)(iVar8 + 0x38 + iVar6 * 4);
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_0050f2e0(uVar5,auStack_70,auStack_78);
  cVar1 = FUN_0050f2c0();
  if (cVar1 == '\0') {
    (**(code **)*puVar4)(1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_0041b060(1);
    FUN_00475e70();
    FUN_00469680();
    FUN_00475e70();
    if ((unaff_retaddr != (undefined4 *)0x0) &&
       (iVar3 = unaff_retaddr[1], unaff_retaddr[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      (**(code **)*unaff_retaddr)(1);
    }
    return (undefined4 *)0x0;
  }
  FUN_00500e70(2);
  FUN_00475d20(&PTR_DAT_00632054);
  uVar13 = 0;
  piVar2 = puVar4 + 0x2f;
  uVar5 = extraout_ECX;
  FUN_00475d20(&DAT_00654ebc);
  puVar10 = puVar4 + 0x28;
  puVar11 = puVar10;
  piVar12 = piVar2;
  FUN_004bf620(&param_2);
  iVar3 = param_5;
  uVar7 = FUN_004804f0(&local_5c,auStack_78,&local_60);
  FUN_0050ec40(uVar7,puVar10,puVar11,piVar12,uVar5,uVar13);
  FUN_004851c0(uVar7,puVar10,puVar11,piVar12,uVar5,uVar13);
  FUN_00475e70();
  FUN_00475e70();
  FUN_0048a2f0(param_2,*(undefined4 *)(iVar3 + 0xc));
  FUN_004898b0(&local_60,*piVar2);
  pfVar14 = &local_60;
  uVar5 = FUN_00489760(&local_5c,*piVar2,pfVar14);
  FUN_00476930(uVar5,pfVar14);
  FUN_00475e70();
  FUN_00475e70();
  FUN_0050f680(auStack_24);
  FUN_0049e4c0(param_2,2);
  FUN_0049e970(1);
  puVar10 = (undefined4 *)*piVar2;
  if (puVar10 != (undefined4 *)0x0) {
    puVar10[1] = puVar10[1] + 1;
  }
  FUN_004a02a0(puVar10,1);
  if ((puVar10 != (undefined4 *)0x0) &&
     (iVar3 = puVar10[1], puVar10[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*puVar10)(1);
  }
  local_54 = 0;
  local_50 = 0;
  *(ushort *)(*piVar2 + 0x14) = *(ushort *)(*piVar2 + 0x14) | 1;
  iVar3 = *piVar2;
  local_4c = local_58;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(undefined4 *)(iVar3 + 0x54) = 0;
  *(float *)(iVar3 + 0x58) = local_58;
  *(float *)(*piVar2 + 0x5c) = ABS((float)puVar4[0x31]);
  (**(code **)(*param_2 + 0x60))(0,1);
  FUN_0050f060(local_4,param_2,auStack_2c,param_3);
  FUN_0050f820(local_4,unaff_retaddr);
  FUN_0059d530(local_4);
  puVar4[0x2c] = 1;
  FUN_004769d0();
  FUN_00500f60();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  iVar3 = iStack_38 + (uint)uStack_34 * 4;
  for (iVar8 = iStack_38; iVar8 != iVar3; iVar8 = iVar8 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(iStack_38,(uint)uStack_32 << 2);
  uStack_34 = 0;
  uStack_32 = 0;
  iStack_38 = 0;
  FUN_00475e70();
  ppuStack_44 = &PTR_FUN_00608338;
  FUN_00475e70();
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar3 = local_4[1], local_4[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*local_4)(1);
  }
  return puVar4;
}


