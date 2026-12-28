
/* ==== FUN_005d3290 @ 005d3290 ==== 
 * signature: undefined FUN_005d3290(void)
 * body: 005d3290-005d394c
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 * __thiscall FUN_005d3290(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *unaff_EBP;
  undefined4 *puVar7;
  int iVar8;
  ushort *puVar9;
  float *local_25c;
  float local_258;
  ushort local_254 [8];
  int iStack_244;
  undefined1 *puStack_240;
  undefined1 **ppuStack_23c;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  float afStack_224 [4];
  undefined1 auStack_214 [4];
  undefined1 *puStack_210;
  undefined1 *puStack_20c;
  undefined1 *puStack_208;
  undefined1 *puStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1f8 [4];
  undefined1 auStack_1f4 [20];
  undefined1 auStack_1e0 [4];
  undefined1 *puStack_1dc;
  undefined1 *puStack_1d8;
  float fStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [180];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [188];
  int iStack_c;
  undefined4 *puStack_8;
  
  *param_1 = &PTR_FUN_00620108;
  param_1[2] = *param_3;
  param_1[3] = param_3[1];
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  uVar3 = param_3[0x33];
  param_1[1] = param_2;
  param_1[0x4c] = uVar3;
  iVar6 = 0;
  param_1[4] = param_3[6];
  if (0 < (int)param_1[2]) {
    puVar5 = param_1 + 0x36;
    puVar2 = param_3 + 0x25;
    do {
      puVar5[-0x31] = puVar2[-0x1e];
      *puVar5 = *puVar2;
      iVar6 = iVar6 + 1;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < (int)param_1[2]);
  }
  iVar6 = FUN_00423d90(0x98);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005d7400(param_3[2],param_3[3],param_3[4],param_3[5]);
  }
  param_1[0xf] = uVar3;
  iVar6 = 0;
  local_254[4] = 0;
  local_254[5] = 0;
  local_254[6] = 0;
  local_254[7] = 0;
  local_254[0] = 0;
  local_254[1] = 0;
  local_254[2] = 0;
  local_254[3] = 0;
  if (0 < (int)param_1[2]) {
    local_25c = (float *)(param_1 + 5);
    puVar5 = param_3 + 0x34;
    do {
      local_258 = *local_25c;
      if (local_254[4] <= local_254[5]) {
        FUN_00429870();
      }
      *(float *)(CONCAT22(local_254[7],local_254[6]) + (uint)local_254[5] * 4) = local_258;
      local_254[5] = local_254[5] + 1;
      if (local_254[0] <= local_254[1]) {
        FUN_00429870();
      }
      *(undefined4 **)(CONCAT22(local_254[3],local_254[2]) + (uint)local_254[1] * 4) = puVar5;
      local_254[1] = local_254[1] + 1;
      iVar6 = iVar6 + 1;
      local_25c = local_25c + 1;
      puVar5 = puVar5 + 4;
    } while (iVar6 < (int)param_1[2]);
  }
  puVar9 = local_254;
  FUN_005d7640(param_1[1],param_1[4],local_254 + 4);
  uVar1 = param_1[0xf];
  iVar6 = 0;
  if (0 < (int)param_1[2]) {
    puVar2 = param_3 + 0x66;
    puVar5 = param_1 + 5;
    puVar7 = param_3 + 0x36;
    iStack_244 = 0;
    do {
      FUN_00435990();
      uStack_1cc = puVar2[-10];
      uStack_1c8 = *puVar2;
      afStack_224[1] = (float)puVar7[-2];
      uStack_1a8 = puVar2[10];
      afStack_224[2] = (float)puVar7[-1];
      afStack_224[3] = (float)*puVar7;
      uStack_1a4 = puVar2[0x14];
      afStack_224[*(int *)(uVar1 + 0x78) + 1] = afStack_224[*(int *)(uVar1 + 0x78) + 1] - 500.0;
      uStack_1d0 = 0;
      uStack_1c4 = 0;
      fStack_1d4 = 500.0;
      FUN_004342f0(param_1[4],afStack_224 + 1);
      FUN_00434350(*puVar5,0,0,0);
      fStack_1d4 = fStack_1d4 - (float)puVar2[0x1e];
      puStack_1dc = auStack_1a0 + iStack_244;
      puStack_1d8 = auStack_d8 + iStack_244;
      uVar3 = FUN_00426020(auStack_1e0);
      puVar5[0x16] = uVar3;
      FUN_00434270();
      uStack_230 = *(undefined4 *)(iStack_c + 0x250 + (uVar1 >> 1 & 1) * 4);
      local_258 = 0.0;
      local_254[0] = 0;
      local_254[1] = 0;
      local_254[2] = 0;
      local_254[3] = 0;
      (&local_258)[*(int *)(puVar9 + 0x3a)] = (float)puVar2[-0x41];
      FUN_004342f0(*puVar5,&local_258);
      uVar3 = *puVar5;
      (&local_258)[*(int *)(puVar9 + 0x3a)] = -(float)puVar2[-0x41];
      FUN_004342f0(uVar3,&local_258);
      ppuStack_23c = (undefined1 **)auStack_214;
      puStack_240 = auStack_1f8;
      uVar3 = FUN_00425f60(&iStack_244);
      puVar5[0xc] = uVar3;
      puVar5[0x27] = 0;
      iVar6 = iVar6 + 1;
      iStack_244 = iStack_244 + 0x14;
      puVar7 = puVar7 + 4;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
      param_3 = puStack_8;
    } while (iVar6 < (int)param_1[2]);
  }
  iVar8 = 0;
  FUN_00434270();
  uVar3 = param_1[4];
  iVar6 = *(int *)(uVar1 + 0x74);
  local_254[0] = 0;
  local_254[1] = 0;
  local_254[2] = 0;
  local_254[3] = 0;
  local_254[4] = 0;
  local_254[5] = 0;
  uStack_22c = 0x439d1463;
  (local_254 + iVar6 * 2)[0] = 0;
  (local_254 + iVar6 * 2)[1] = 0x3f80;
  FUN_004342f0(uVar3,local_254);
  uVar3 = param_1[4];
  iVar6 = *(int *)(uVar1 + 0x74);
  (local_254 + iVar6 * 2)[0] = 0;
  (local_254 + iVar6 * 2)[1] = 0xbf80;
  FUN_004342f0(uVar3,local_254);
  puStack_238 = auStack_1f4;
  ppuStack_23c = &puStack_210;
  uStack_234 = 0;
  uVar3 = FUN_00425f60(&puStack_240);
  param_1[0x10] = uVar3;
  param_1[0x4a] = param_3[0x2f];
  if (param_1[2] != param_1[3]) {
    puVar5 = param_1 + 0x25;
    puVar2 = param_3 + 0x8f;
    do {
      FUN_00434290();
      uStack_200 = *puVar2;
      puStack_20c = auStack_dc + iVar8;
      puStack_210 = auStack_1a0 + iVar8 + -4;
      puStack_208 = auStack_190 + iVar8;
      puStack_204 = auStack_c8 + iVar8;
      uVar3 = FUN_00426050(auStack_214);
      *puVar5 = uVar3;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
      iVar8 = iVar8 + 0x28;
    } while (iVar8 < 0x50);
  }
  uVar3 = *(undefined4 *)(param_1[1] + 0x30);
  FUN_004342b0();
  uVar4 = param_1[4];
  local_258 = 0.0;
  local_254[0] = 0;
  local_254[1] = 0;
  local_254[2] = 0;
  local_254[3] = 0;
  (&local_258)[*(int *)(uVar1 + 0x78)] = (float)param_3[0x32] + (&local_258)[*(int *)(uVar1 + 0x78)]
  ;
  FUN_004343d0(uVar4,&local_258);
  iVar6 = *(int *)(uVar1 + 0x78);
  iVar8 = param_1[1];
  (&local_258)[iVar6] = 1e+08;
  if (0.0 < *(float *)(iVar8 + 0xb4 + iVar6 * 4)) {
    (&local_258)[iVar6] = -1e+08;
  }
  FUN_004342f0(uVar3,&local_258);
  puStack_240 = auStack_214;
  ppuStack_23c = (undefined1 **)auStack_1f8;
  uStack_230 = 1;
  uStack_22c = 0;
  uVar4 = FUN_00425fc0(&iStack_244);
  param_1[0x2a] = uVar4;
  afStack_224[0] = 0.0;
  afStack_224[1] = 0.0;
  afStack_224[2] = 0.0;
  FUN_004342b0();
  afStack_224[*(int *)(uVar1 + 0x78)] = (float)param_3[0x31];
  FUN_004343d0(param_1[4],afStack_224);
  iVar6 = *(int *)(uVar1 + 0x78);
  iVar8 = param_1[1];
  local_258 = 0.0;
  local_254[0] = 0;
  local_254[1] = 0;
  local_254[2] = 0;
  local_254[3] = 0;
  (&local_258)[iVar6] = 1e+08;
  if (0.0 < *(float *)(iVar8 + 0xb4 + iVar6 * 4)) {
    (&local_258)[iVar6] = -1e+08;
  }
  FUN_004342f0(uVar3,&local_258);
  puStack_238 = (undefined1 *)param_3[0x30];
  puStack_240 = auStack_214;
  ppuStack_23c = (undefined1 **)auStack_1f8;
  uStack_230 = 1;
  uStack_22c = 0;
  uVar3 = FUN_00425fc0(&iStack_244);
  param_1[0x2b] = uVar3;
  iVar6 = 0;
  if (0 < (int)param_1[2]) {
    do {
      FUN_005d2f50(iVar6,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_1[2]);
  }
  param_1[0x50] = 0xbf800000;
  FUN_005d3000(0);
  if ((unaff_EBP != &stack0xfffffda0) && (unaff_EBP != (undefined1 *)0x0)) {
    FUN_00423dd0(unaff_EBP);
  }
  if ((local_25c != &local_258) && (local_25c != (float *)0x0)) {
    FUN_00423dd0(local_25c);
  }
  return param_1;
}


