
/* ==== FUN_005c7aa0 @ 005c7aa0 ==== 
 * signature: undefined FUN_005c7aa0(void)
 * body: 005c7aa0-005c8161
 */

undefined4 * __thiscall FUN_005c7aa0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  float *local_25c;
  undefined4 *local_258;
  ushort local_254;
  ushort local_252;
  ushort *local_250;
  ushort local_24c;
  ushort local_24a;
  float *local_248;
  float local_244 [4];
  int local_234;
  undefined1 local_230 [4];
  undefined1 *local_22c;
  undefined1 *local_228;
  undefined4 local_224;
  undefined4 local_21c;
  undefined4 local_218;
  float local_210 [4];
  undefined1 local_200 [4];
  undefined1 *local_1fc;
  undefined1 *local_1f8;
  undefined1 *local_1f4;
  undefined1 *local_1f0;
  undefined4 local_1ec;
  undefined1 local_1e4 [20];
  undefined1 local_1d0 [4];
  undefined1 *local_1cc;
  undefined1 *local_1c8;
  float local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 local_190 [20];
  undefined1 local_17c [180];
  undefined1 local_c8 [20];
  undefined1 local_b4 [180];
  
  *param_1 = &PTR_FUN_0061422c;
  param_1[2] = *param_3;
  param_1[3] = param_3[1];
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  uVar4 = param_3[0x33];
  param_1[1] = param_2;
  param_1[0x4c] = uVar4;
  iVar7 = 0;
  param_1[4] = param_3[6];
  if (0 < (int)param_1[2]) {
    puVar6 = param_1 + 0x36;
    puVar3 = param_3 + 0x25;
    do {
      puVar6[-0x31] = puVar3[-0x1e];
      *puVar6 = *puVar3;
      iVar7 = iVar7 + 1;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar7 < (int)param_1[2]);
  }
  iVar7 = thunk_FUN_00479a60(0x98);
  if (iVar7 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005cbbb0(param_3[2],param_3[3],param_3[4],param_3[5]);
  }
  param_1[0xf] = uVar4;
  iVar7 = 0;
  local_24c = 0;
  local_24a = 0;
  local_248 = (float *)0x0;
  local_254 = 0;
  local_252 = 0;
  local_250 = (ushort *)0x0;
  if (0 < (int)param_1[2]) {
    local_25c = (float *)(param_1 + 5);
    puVar6 = param_3 + 0x34;
    do {
      fVar1 = *local_25c;
      if (local_24c <= local_24a) {
        FUN_00428ee0();
      }
      local_248[local_24a] = fVar1;
      local_24a = local_24a + 1;
      if (local_254 <= local_252) {
        FUN_00428ee0();
      }
      *(undefined4 **)(local_250 + (uint)local_252 * 2) = puVar6;
      local_252 = local_252 + 1;
      iVar7 = iVar7 + 1;
      local_25c = local_25c + 1;
      puVar6 = puVar6 + 4;
    } while (iVar7 < (int)param_1[2]);
  }
  FUN_005cbe00(param_1[1],param_1[4],&local_24c,&local_254);
  iVar7 = param_1[0xf];
  local_258 = (undefined4 *)0x0;
  if (0 < (int)param_1[2]) {
    puVar3 = param_3 + 0x66;
    puVar6 = param_1 + 5;
    puVar8 = param_3 + 0x36;
    local_234 = 0;
    do {
      FUN_00434ab0();
      local_1bc = puVar3[-10];
      local_1b8 = *puVar3;
      local_210[0] = (float)puVar8[-2];
      local_198 = puVar3[10];
      local_210[1] = (float)puVar8[-1];
      local_210[2] = (float)*puVar8;
      local_194 = puVar3[0x14];
      local_210[*(int *)(iVar7 + 0x78)] = local_210[*(int *)(iVar7 + 0x78)] - 500.0;
      local_1c0 = 0;
      local_1b4 = 0;
      local_1c4 = 500.0;
      FUN_00433440(param_1[4],local_210);
      FUN_004334a0(*puVar6,0,0,0);
      local_1c4 = local_1c4 - (float)puVar3[0x1e];
      local_1cc = local_190 + local_234;
      local_1c8 = local_c8 + local_234;
      uVar4 = FUN_004257b0(local_1d0);
      puVar6[0x16] = uVar4;
      FUN_004333c0();
      local_21c = param_3[((uint)local_258 >> 1 & 1) + 0x94];
      local_244[0] = 0.0;
      local_244[1] = 0.0;
      local_244[2] = 0.0;
      local_244[*(int *)(iVar7 + 0x74)] = (float)puVar3[-0x41];
      FUN_00433440(*puVar6,local_244);
      uVar4 = *puVar6;
      local_244[*(int *)(iVar7 + 0x74)] = -(float)puVar3[-0x41];
      FUN_00433440(uVar4,local_244);
      local_228 = local_200;
      local_22c = local_1e4;
      uVar4 = FUN_004256f0(local_230);
      puVar6[0xc] = uVar4;
      puVar6[0x27] = 0;
      local_258 = (undefined4 *)((int)local_258 + 1);
      local_234 = local_234 + 0x14;
      puVar8 = puVar8 + 4;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    } while ((int)local_258 < (int)param_1[2]);
  }
  iVar9 = 0;
  FUN_004333c0();
  uVar4 = param_1[4];
  local_244[0] = 0.0;
  local_244[1] = 0.0;
  local_244[2] = 0.0;
  local_21c = 0x439d1463;
  local_244[*(int *)(iVar7 + 0x74)] = 1.0;
  FUN_00433440(uVar4,local_244);
  uVar4 = param_1[4];
  local_244[*(int *)(iVar7 + 0x74)] = -1.0;
  FUN_00433440(uVar4,local_244);
  local_228 = local_1e4;
  local_22c = local_200;
  local_224 = 0;
  uVar4 = FUN_004256f0(local_230);
  param_1[0x10] = uVar4;
  param_1[0x4a] = param_3[0x2f];
  if (param_1[2] != param_1[3]) {
    local_25c = (float *)(param_1 + 0x25);
    local_258 = param_3 + 0x8f;
    do {
      FUN_004333e0();
      local_1ec = *local_258;
      local_1f8 = local_c8 + iVar9;
      local_1fc = local_190 + iVar9;
      local_1f4 = local_17c + iVar9;
      local_1f0 = local_b4 + iVar9;
      uVar4 = FUN_004257e0(local_200);
      *local_25c = (float)uVar4;
      local_258 = local_258 + 1;
      local_25c = local_25c + 1;
      iVar9 = iVar9 + 0x28;
    } while (iVar9 < 0x50);
  }
  uVar4 = *(undefined4 *)(param_1[1] + 0x30);
  FUN_00433400();
  uVar5 = param_1[4];
  local_244[0] = 0.0;
  local_244[1] = 0.0;
  local_244[2] = 0.0;
  local_244[*(int *)(iVar7 + 0x78)] = (float)param_3[0x32] + local_244[*(int *)(iVar7 + 0x78)];
  FUN_00433520(uVar5,local_244);
  iVar9 = *(int *)(iVar7 + 0x78);
  iVar2 = param_1[1];
  local_244[iVar9] = 1e+08;
  if (0.0 < *(float *)(iVar2 + 0xb4 + iVar9 * 4)) {
    local_244[iVar9] = -1e+08;
  }
  FUN_00433440(uVar4,local_244);
  local_22c = local_200;
  local_228 = local_1e4;
  local_21c = 1;
  local_218 = 0;
  uVar5 = FUN_00425750(local_230);
  param_1[0x2a] = uVar5;
  local_210[0] = 0.0;
  local_210[1] = 0.0;
  local_210[2] = 0.0;
  FUN_00433400();
  local_210[*(int *)(iVar7 + 0x78)] = (float)param_3[0x31];
  FUN_00433520(param_1[4],local_210);
  iVar7 = *(int *)(iVar7 + 0x78);
  iVar9 = param_1[1];
  local_244[0] = 0.0;
  local_244[1] = 0.0;
  local_244[2] = 0.0;
  local_244[iVar7] = 1e+08;
  if (0.0 < *(float *)(iVar9 + 0xb4 + iVar7 * 4)) {
    local_244[iVar7] = -1e+08;
  }
  FUN_00433440(uVar4,local_244);
  local_224 = param_3[0x30];
  local_22c = local_200;
  local_228 = local_1e4;
  local_21c = 1;
  local_218 = 0;
  uVar4 = FUN_00425750(local_230);
  param_1[0x2b] = uVar4;
  iVar7 = 0;
  if (0 < (int)param_1[2]) {
    do {
      FUN_005c7760(iVar7,0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_1[2]);
  }
  param_1[0x50] = 0xbf800000;
  FUN_005c7810(0);
  if (local_250 != &local_24c) {
    if (local_250 != (ushort *)0x0) {
      thunk_FUN_00479b20(local_250);
    }
    local_250 = (ushort *)0x0;
    local_254 = 0;
  }
  local_252 = 0;
  if ((local_248 != local_244) && (local_248 != (float *)0x0)) {
    thunk_FUN_00479b20(local_248);
  }
  return param_1;
}


