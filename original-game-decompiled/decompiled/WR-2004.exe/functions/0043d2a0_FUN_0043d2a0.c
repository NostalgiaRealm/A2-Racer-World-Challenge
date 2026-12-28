
/* ==== FUN_0043d2a0 @ 0043d2a0 ==== 
 * signature: undefined FUN_0043d2a0(void)
 * body: 0043d2a0-0043da65
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0043d2a0(int *param_1,float *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float10 fVar14;
  float local_2ac;
  float local_2a8;
  float local_29c;
  float local_298;
  float local_294;
  int local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined1 local_1ec [56];
  undefined1 local_1b4 [48];
  undefined1 local_184 [48];
  float local_154;
  float local_150;
  float local_140;
  float local_124;
  float local_120;
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  float local_40 [12];
  float local_10;
  
  iVar4 = param_1[0x10];
  fVar3 = (float)param_1[0x11] * (float)param_1[0x15] * *param_2;
  if (fVar3 < 1e-06) {
    return (float10)0.0;
  }
  FUN_00401000(local_1ec,0x10,3,FUN_005af350);
  FUN_00401000(local_1b4,0x10,3,FUN_005af350);
  FUN_00401000(local_184,0x10,3,FUN_005af350);
  FUN_00401000(&local_154,0x10,3,FUN_005af350);
  iVar5 = *(int *)(iVar4 + 0x70);
  local_298 = *(float *)(iVar4 + 0x74);
  if ((((iVar5 != 0) && (iVar6 = *(int *)(iVar5 + 0x10), iVar6 != 0)) && (local_298 == 0.0)) &&
     ((*param_1 == 0 || (*(float *)(*param_1 + 0x54) == 0.0)))) {
    local_290 = *(int *)(iVar6 + 4);
    iVar7 = *(int *)(local_290 + 0x74);
    local_238 = *(undefined4 *)(iVar6 + 8 + iVar7 * 4);
    local_234 = *(undefined4 *)(iVar6 + 0x18 + iVar7 * 4);
    local_230 = *(undefined4 *)(iVar6 + 0x28 + iVar7 * 4);
    FUN_0041fa10(&local_238,&local_248);
    FUN_0041e8b0(&local_248,iVar4);
    if (0.001 <= local_284 * local_284 + local_280 * local_280 + local_288 * local_288) {
      FUN_0041e810();
      FUN_0041e8b0(&local_288,iVar4);
      puVar12 = (undefined4 *)(iVar4 + 0x20);
      local_264 = local_288 * *(float *)(iVar4 + 0x78) +
                  local_284 * *(float *)(iVar4 + 0x7c) + local_280 * *(float *)(iVar4 + 0x80);
      local_250 = local_260 * *(float *)(iVar4 + 0x78) +
                  local_25c * *(float *)(iVar4 + 0x7c) + local_258 * *(float *)(iVar4 + 0x80);
      local_298 = local_288 * *(float *)(iVar4 + 0x88) +
                  local_284 * *(float *)(iVar4 + 0x8c) + local_280 * *(float *)(iVar4 + 0x90);
      local_278 = local_260 * *(float *)(iVar4 + 0x88) +
                  local_25c * *(float *)(iVar4 + 0x8c) + local_258 * *(float *)(iVar4 + 0x90);
      local_28c = local_264 * (float)param_1[0xe] + local_298 * (float)param_1[0xf];
      local_24c = local_250 * (float)param_1[0xe] + local_278 * (float)param_1[0xf];
      FUN_00443710(iVar5,0,puVar12,&local_288,&local_260,0);
      fVar10 = local_140;
      local_29c = local_120;
      FUN_00401000(local_a0,0x10,3,FUN_005af350);
      FUN_00401000(local_70,0x10,3,FUN_005af350);
      FUN_00401000(local_40,0x10,3,FUN_005af350);
      FUN_00443710(*(undefined4 *)(**(int **)(local_290 + 0x8c) + 0x98),0,puVar12,&local_260,0,0);
      local_124 = local_28c * param_2[1] - local_124;
      fVar8 = local_24c * param_2[1] - (local_10 * 0.0 + local_29c);
      fVar9 = local_154 * local_140 - local_150 * local_150;
      if (1.00000005e-20 <= fVar9 * fVar9) {
        fVar9 = 1.0 / fVar9;
        local_274 = local_140 * fVar9;
        local_270 = -(local_150 * fVar9);
        local_2ac = local_274 * local_124 + local_270 * fVar8;
        local_2a8 = local_270 * local_124 + fVar9 * local_154 * fVar8;
        iVar6 = *(int *)(iVar5 + 0x10);
        fVar9 = ((ABS(local_244 * local_25c + local_240 * local_258 + local_248 * local_260) /
                 local_40[0]) * fVar10 + 1.0) * 0.3;
        fVar10 = local_2ac * local_2ac;
        fVar11 = local_2a8 * local_2a8;
        uVar1 = *(undefined4 *)(iVar4 + 0x24);
        uVar2 = *(undefined4 *)(iVar4 + 0x28);
        *(undefined4 *)(iVar6 + 0x48) = *puVar12;
        *(undefined4 *)(iVar6 + 0x4c) = uVar1;
        *(undefined4 *)(iVar6 + 0x50) = uVar2;
        fVar8 = param_2[2];
        iVar4 = *(int *)(iVar5 + 0x10);
        *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)((int)fVar8 + 0xf8);
        *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)((int)fVar8 + 0xfc);
        local_26c = local_270;
        if (*(int *)(*(int *)(iVar5 + 0x10) + 100) == 0) {
          local_29c = fVar3 * fVar3;
          fVar8 = local_2a8;
          if (local_29c < fVar9 * fVar11 * fVar9 + fVar10) {
            local_294 = fVar11 + fVar10;
            if (local_294 <= local_29c) {
              fVar8 = SQRT(local_29c - fVar10);
              if (local_2a8 <= 0.0) {
                fVar8 = -fVar8;
              }
              fVar3 = (fVar8 * _DAT_0062f050) / (local_2a8 * fVar9);
              *(float *)(*(int *)(iVar5 + 0x10) + 0x58) =
                   (1.0 - fVar3) * *(float *)(*(int *)(**(int **)(local_290 + 0x8c) + 0x98) + 0x40)
                   * (float)param_1[0x15] * 0.3;
              local_294 = local_2a8;
              if (fVar3 < 1.0) {
                param_1[0xe] = (int)(local_28c * local_264 + local_250 * fVar3 * local_24c);
                param_1[0xf] = (int)(local_28c * local_298 + fVar3 * local_24c * local_278);
              }
            }
            else {
              fVar13 = (float10)FUN_0041e750(local_294);
              fVar13 = fVar13 * (float10)fVar3;
              local_2ac = (float)((float10)local_2ac * fVar13);
              param_1[0xe] = (int)(float)(fVar13 * (float10)(float)param_1[0xe]);
              param_1[0xf] = (int)(float)(fVar13 * (float10)(float)param_1[0xf]);
              *(float *)(*(int *)(iVar5 + 0x10) + 0x58) =
                   (float)(((float10)1.0 - fVar13) *
                           (float10)*(float *)(*(int *)(**(int **)(local_290 + 0x8c) + 0x98) + 0x40)
                          * (float10)(float)param_1[0x15]);
              fVar8 = (float)((float10)local_2a8 * fVar13);
            }
          }
        }
        else {
          fVar8 = (fVar11 + fVar10) * fVar9 * fVar9;
          if (fVar8 <= fVar3 * fVar3) {
            local_2ac = local_2ac * fVar9 * 0.5;
            *(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x58) = 0;
            fVar8 = fVar9 * 0.5 * local_2a8;
          }
          else {
            fVar13 = (float10)FUN_0041e750(fVar8);
            fVar13 = fVar13 * (float10)fVar9 * (float10)fVar3;
            local_2ac = (float)((float10)local_2ac * fVar13);
            fVar14 = fVar13 / (float10)fVar9;
            param_1[0xe] = (int)(float)(fVar14 * (float10)(float)param_1[0xe]);
            param_1[0xf] = (int)(float)(fVar14 * (float10)(float)param_1[0xf]);
            *(float *)(*(int *)(iVar5 + 0x10) + 0x58) =
                 (float)(((float10)1.0 - fVar14) *
                         (float10)*(float *)(*(int *)(**(int **)(local_290 + 0x8c) + 0x98) + 0x40) *
                        (float10)(float)param_1[0x15]);
            fVar8 = (float)((float10)local_2a8 * fVar13);
          }
        }
        local_2a8 = fVar8;
        FUN_00443830(iVar5,0,&local_2ac);
        return (float10)0.0;
      }
      goto LAB_0043da4d;
    }
  }
  FUN_00443710(iVar5,local_298,iVar4 + 0x20,iVar4 + 0x78,iVar4 + 0x88,0);
  local_124 = (float)param_1[0xe] * param_2[1] - local_124;
  local_120 = (float)param_1[0xf] * param_2[1] - local_120;
  fVar8 = local_154 * local_140 - local_150 * local_150;
  if (1.00000005e-20 <= fVar8 * fVar8) {
    fVar8 = 1.0 / fVar8;
    local_274 = local_140 * fVar8;
    local_270 = -(local_150 * fVar8);
    local_2ac = local_274 * local_124 + local_270 * local_120;
    local_2a8 = local_270 * local_124 + fVar8 * local_154 * local_120;
    fVar8 = local_2ac * local_2ac + local_2a8 * local_2a8;
    local_26c = local_270;
    if (fVar3 * fVar3 < fVar8) {
      fVar13 = (float10)FUN_0041e750(fVar8);
      local_2ac = (float)((float10)local_2ac * fVar13 * (float10)fVar3);
      local_2a8 = (float)(fVar13 * (float10)fVar3 * (float10)local_2a8);
    }
    FUN_00443830(iVar5,local_298,&local_2ac);
    fVar8 = SQRT(*param_2 * *param_2 * fVar8 *
                 ((float)param_1[0xf] * (float)param_1[0xf] +
                 (float)param_1[0xe] * (float)param_1[0xe])) * 0.5;
    fVar3 = (float)param_1[0x14];
    param_1[0x14] = (int)fVar8;
    return (float10)(fVar8 - fVar3);
  }
LAB_0043da4d:
  return (float10)0.0;
}


