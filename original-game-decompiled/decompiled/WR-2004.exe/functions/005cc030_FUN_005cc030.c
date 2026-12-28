
/* ==== FUN_005cc030 @ 005cc030 ==== 
 * signature: undefined FUN_005cc030(void)
 * body: 005cc030-005cc753
 */

void __thiscall FUN_005cc030(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  float10 fVar12;
  int local_2ac;
  undefined4 *local_2a8;
  int local_2a0;
  float local_298 [4];
  float *local_288;
  float local_284;
  int *local_280;
  float local_27c [4];
  float local_26c;
  float local_268;
  float local_264;
  float local_25c;
  float local_258;
  float local_254;
  float local_24c;
  float local_248;
  float local_244;
  float local_23c [4];
  undefined1 local_22c [8];
  float local_224;
  undefined1 local_21c [16];
  undefined1 local_20c [48];
  float local_1dc;
  float local_1d8;
  float local_1d4;
  undefined1 local_1cc [60];
  undefined1 local_190 [56];
  undefined1 local_158 [48];
  undefined1 local_128 [48];
  float local_f8;
  float local_f4;
  float local_e4;
  float local_c8;
  float local_c4;
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  local_280 = *(int **)(param_1 + 0x8c);
  local_284 = param_2[1];
  uVar8 = *(undefined4 *)(*local_280 + 0x98);
  local_2ac = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      piVar10 = *(int **)(*(int *)(param_1 + 0x94) + local_2ac * 4);
      iVar9 = *(int *)(param_1 + 0x74);
      local_24c = (float)piVar10[iVar9 + 2];
      iVar1 = *(int *)(*piVar10 + 0x98);
      local_248 = (float)piVar10[iVar9 + 6];
      local_244 = (float)piVar10[iVar9 + 10];
      FUN_0041fa10(&local_24c,local_21c);
      FUN_0041fa70(local_21c,local_23c);
      iVar9 = *(int *)(param_1 + 0x7c);
      fVar12 = (float10)fpatan((float10)local_23c[iVar9],
                               (float10)local_23c[*(int *)(param_1 + 0x74)]);
      iVar2 = *(int *)(param_1 + 0x78);
      local_298[0] = (float)-(fVar12 * (float10)*(float *)(param_1 + 0x80));
      fVar12 = (float10)fpatan((float10)local_23c[iVar2],
                               (float10)local_23c[*(int *)(param_1 + 0x74)]);
      local_298[1] = (float)(fVar12 * (float10)*(float *)(param_1 + 0x80));
      local_25c = *(float *)(iVar1 + 0x110 + iVar2 * 4);
      local_258 = *(float *)(iVar1 + 0x120 + iVar2 * 4);
      local_254 = *(float *)(iVar1 + 0x130 + iVar2 * 4);
      local_26c = *(float *)(iVar1 + 0x110 + iVar9 * 4);
      local_268 = *(float *)(iVar1 + 0x120 + iVar9 * 4);
      local_264 = *(float *)(iVar1 + 0x130 + iVar9 * 4);
      FUN_00401000(local_190,0x10,3,FUN_005af350);
      FUN_00401000(local_158,0x10,3,FUN_005af350);
      FUN_00401000(local_128,0x10,3,FUN_005af350);
      FUN_00401000(&local_f8,0x10,3,FUN_005af350);
      FUN_004437b0(uVar8,iVar1,&local_25c,&local_26c,0);
      fVar3 = local_e4 * local_f8 - local_f4 * local_f4;
      if (fVar3 * fVar3 < 1.00000005e-20) {
        FUN_004238b0(s_do_constraint_system__Couldn_t_i_00646e5c);
        return;
      }
      fVar3 = 1.0 / fVar3;
      local_288 = (float *)(local_f8 * fVar3);
      fVar6 = -(local_298[0] * param_2[1]) - local_c8;
      fVar5 = -(local_298[1] * param_2[1]) - local_c4;
      local_27c[0] = fVar6 * local_e4 * fVar3 + fVar5 * -(local_f4 * fVar3);
      local_27c[1] = fVar6 * -(local_f4 * fVar3) + fVar5 * (float)local_288;
      FUN_00443a20(uVar8,iVar1,local_27c);
      local_2ac = local_2ac + 1;
    } while (local_2ac < (int)(uint)*(ushort *)(param_1 + 0x92));
  }
  local_288 = *(float **)(param_1 + 0x14);
  fVar3 = *param_2;
  iVar9 = 0;
  bVar7 = false;
  local_2a0 = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      piVar10 = *(int **)(*(int *)(param_1 + 0x94) + iVar9 * 4);
      local_24c = (float)piVar10[0xe];
      iVar1 = *(int *)(*piVar10 + 0x98);
      local_248 = (float)piVar10[0xf];
      local_244 = (float)piVar10[0x10];
      FUN_0041f900(iVar1 + 0x140,&local_26c);
      FUN_0041fa70(iVar1 + 0xc0,&local_25c);
      FUN_00435f50(&local_24c,local_21c);
      FUN_0041fa70(local_21c,local_23c);
      local_224 = local_254 * fVar3 + local_264;
      local_27c[1] = local_23c[1] * fVar3 + local_248;
      local_27c[2] = local_23c[2] * fVar3 + local_244;
      local_298[1] = ((local_258 * fVar3 + local_268) - local_27c[1]) * local_284;
      local_298[2] = (local_224 - local_27c[2]) * local_284;
      local_298[0] = ((local_25c * fVar3 + local_26c) - (local_23c[0] * fVar3 + local_24c)) *
                     local_284;
      if (*(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70) <
          local_298[0] * local_298[0] + local_298[1] * local_298[1] + local_298[2] * local_298[2]) {
        local_2a0 = local_2a0 + 1;
        *(undefined4 *)(param_1 + 0x6c) = 10;
        if (*(int *)(param_1 + 0x34) == 0) {
          bVar7 = true;
          break;
        }
      }
      *local_288 = local_298[*(int *)(param_1 + 0x74)];
      pfVar11 = local_288 + 2;
      local_288[1] = local_298[*(int *)(param_1 + 0x7c)];
      iVar9 = iVar9 + 1;
      local_288 = pfVar11;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x92));
    if (local_2a0 != 0) goto LAB_005cc4d9;
  }
  if (*(int *)(param_1 + 0x34) == 1) {
    piVar10 = (int *)(param_1 + 0x6c);
    *piVar10 = *piVar10 + -1;
    if (*piVar10 < 0) {
      iVar9 = 0;
      if (*(short *)(param_1 + 0x92) != 0) {
        piVar10 = (int *)(param_1 + 0x38);
        do {
          if ((int *)*piVar10 != (int *)0x0) {
            (**(code **)(*(int *)*piVar10 + 0x18))(1);
          }
          *piVar10 = 0;
          iVar9 = iVar9 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x92));
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
LAB_005cc4d9:
  if (bVar7) {
    if (*(short *)(param_1 + 0x92) != 0) {
      local_2a8 = (undefined4 *)(param_1 + 0x38);
      iVar9 = 0;
      do {
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x94) + iVar9 * 4);
        FUN_004329e0(local_40);
        FUN_00432a20(local_80);
        local_27c[1] = (float)puVar4[0xf];
        local_27c[2] = (float)puVar4[0x10];
        local_27c[0] = (float)puVar4[0xe];
        FUN_0041f970(local_27c,local_22c);
        FUN_0041f900(local_22c,&local_25c);
        local_26c = 0.0;
        local_268 = 0.0;
        local_264 = 0.0;
        FUN_005c6150();
        iVar1 = *local_280;
        uVar8 = *puVar4;
        FUN_00401000(local_20c,0x10,3,FUN_005af350);
        FUN_0041ed40();
        local_1dc = local_25c;
        local_1d8 = local_258;
        local_1d4 = local_254;
        FUN_005c6260(uVar8,&local_26c,0,3,0,iVar1,local_20c);
        uVar8 = FUN_005c64c0(local_1cc);
        *local_2a8 = uVar8;
        iVar9 = iVar9 + 1;
        local_2a8 = local_2a8 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x92));
    }
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  FUN_00444010();
  if (*(int *)(param_1 + 0x34) == 0) {
    pfVar11 = *(float **)(param_1 + 0x18);
    iVar9 = 0;
    if (*(short *)(param_1 + 0x92) != 0) {
      do {
        piVar10 = *(int **)(*(int *)(param_1 + 0x94) + iVar9 * 4);
        iVar1 = *(int *)(*piVar10 + 0x98);
        local_27c[*(int *)(param_1 + 0x74)] = *pfVar11;
        iVar2 = *(int *)(param_1 + 0x7c);
        fVar3 = pfVar11[1];
        local_27c[*(int *)(param_1 + 0x78)] = 0.0;
        local_27c[iVar2] = fVar3;
        FUN_0041fa10(local_27c,local_298);
        pfVar11 = pfVar11 + 2;
        FUN_0041f970(piVar10 + 0xe,local_22c);
        FUN_004361f0(local_22c,local_298);
        local_298[1] = local_298[1] * -1.0;
        local_298[2] = local_298[2] * -1.0;
        local_298[0] = local_298[0] * -1.0;
        FUN_004361f0(iVar1 + 0x140,local_298);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x92));
    }
  }
  return;
}


