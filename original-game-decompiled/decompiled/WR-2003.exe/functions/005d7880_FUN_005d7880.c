
/* ==== FUN_005d7880 @ 005d7880 ==== 
 * signature: undefined FUN_005d7880(void)
 * body: 005d7880-005d7fb4
 */

void __thiscall FUN_005d7880(int param_1,float *param_2)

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
  undefined4 *local_2b0;
  int local_2ac;
  int local_2a8;
  float *local_2a4;
  float local_2a0 [4];
  float local_290;
  float local_28c;
  float local_288;
  int *local_284;
  float local_280;
  float local_27c [4];
  float local_26c;
  float local_268;
  float local_264;
  undefined4 local_25c;
  float local_258;
  float local_254;
  float local_24c;
  float local_248;
  float local_244;
  float local_23c;
  float local_238;
  float local_234;
  float local_22c;
  float local_228;
  float local_224;
  undefined1 local_21c [16];
  undefined1 local_20c [48];
  undefined4 local_1dc;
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
  
  local_284 = *(int **)(param_1 + 0x8c);
  local_288 = param_2[1];
  uVar8 = *(undefined4 *)(*local_284 + 0x98);
  local_2ac = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      piVar10 = *(int **)(*(int *)(param_1 + 0x94) + local_2ac * 4);
      iVar9 = *(int *)(param_1 + 0x74);
      local_26c = (float)piVar10[iVar9 + 2];
      iVar1 = *(int *)(*piVar10 + 0x98);
      local_268 = (float)piVar10[iVar9 + 6];
      local_264 = (float)piVar10[iVar9 + 10];
      FUN_00420090(&local_26c,&local_25c);
      FUN_004200f0(&local_25c,local_2a0);
      iVar9 = *(int *)(param_1 + 0x7c);
      fVar12 = (float10)fpatan((float10)local_2a0[iVar9],
                               (float10)local_2a0[*(int *)(param_1 + 0x74)]);
      iVar2 = *(int *)(param_1 + 0x78);
      local_290 = (float)-(fVar12 * (float10)*(float *)(param_1 + 0x80));
      fVar12 = (float10)fpatan((float10)local_2a0[iVar2],
                               (float10)local_2a0[*(int *)(param_1 + 0x74)]);
      local_28c = (float)(fVar12 * (float10)*(float *)(param_1 + 0x80));
      local_23c = *(float *)(iVar1 + 0x110 + iVar2 * 4);
      local_238 = *(float *)(iVar1 + 0x120 + iVar2 * 4);
      local_234 = *(float *)(iVar1 + 0x130 + iVar2 * 4);
      local_22c = *(float *)(iVar1 + 0x110 + iVar9 * 4);
      local_228 = *(float *)(iVar1 + 0x120 + iVar9 * 4);
      local_224 = *(float *)(iVar1 + 0x130 + iVar9 * 4);
      FUN_00401000(local_190,0x10,3,FUN_0042d8d0);
      FUN_00401000(local_158,0x10,3,FUN_0042d8d0);
      FUN_00401000(local_128,0x10,3,FUN_0042d8d0);
      FUN_00401000(&local_f8,0x10,3,FUN_0042d8d0);
      FUN_00444ec0(uVar8,iVar1,&local_23c,&local_22c,0);
      fVar3 = local_e4 * local_f8 - local_f4 * local_f4;
      if (fVar3 * fVar3 < 1.00000005e-20) {
        FUN_00424060(s_do_constraint_system__Couldn_t_i_006554f8);
        return;
      }
      fVar3 = 1.0 / fVar3;
      fVar6 = -(local_290 * param_2[1]) - local_c8;
      fVar5 = -(local_28c * param_2[1]) - local_c4;
      local_27c[0] = fVar6 * local_e4 * fVar3 + fVar5 * -(local_f4 * fVar3);
      local_27c[1] = fVar6 * -(local_f4 * fVar3) + fVar5 * fVar3 * local_f8;
      FUN_00445160(uVar8,iVar1,local_27c);
      local_2ac = local_2ac + 1;
    } while (local_2ac < (int)(uint)*(ushort *)(param_1 + 0x92));
  }
  local_2a4 = *(float **)(param_1 + 0x14);
  fVar3 = *param_2;
  iVar9 = 0;
  bVar7 = false;
  local_2a8 = 0;
  if (*(short *)(param_1 + 0x92) != 0) {
    do {
      piVar10 = *(int **)(*(int *)(param_1 + 0x94) + iVar9 * 4);
      local_26c = (float)piVar10[0xe];
      iVar1 = *(int *)(*piVar10 + 0x98);
      local_268 = (float)piVar10[0xf];
      local_264 = (float)piVar10[0x10];
      FUN_0041ff80(iVar1 + 0x140,&local_22c);
      FUN_004200f0(iVar1 + 0xc0,&local_23c);
      FUN_00436ed0(&local_26c,local_21c);
      FUN_004200f0(local_21c,&local_24c);
      local_258 = local_238 * fVar3 + local_228;
      local_254 = local_234 * fVar3 + local_224;
      local_27c[1] = local_248 * fVar3 + local_268;
      local_27c[2] = local_244 * fVar3 + local_264;
      local_290 = (local_258 - local_27c[1]) * local_288;
      local_280 = (local_254 - local_27c[2]) * local_288;
      local_2a0[1] = local_290;
      local_2a0[0] = ((local_23c * fVar3 + local_22c) - (local_24c * fVar3 + local_26c)) * local_288
      ;
      local_2a0[2] = local_280;
      if (*(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70) <
          local_2a0[0] * local_2a0[0] + local_290 * local_290 + local_280 * local_280) {
        local_2a8 = local_2a8 + 1;
        *(undefined4 *)(param_1 + 0x6c) = 10;
        if (*(int *)(param_1 + 0x34) == 0) {
          bVar7 = true;
          break;
        }
      }
      *local_2a4 = local_2a0[*(int *)(param_1 + 0x74)];
      local_2a4[1] = local_2a0[*(int *)(param_1 + 0x7c)];
      local_2a4 = local_2a4 + 2;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x92));
    if (local_2a8 != 0) goto LAB_005d7d2c;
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
LAB_005d7d2c:
  if (bVar7) {
    iVar9 = 0;
    if (*(short *)(param_1 + 0x92) != 0) {
      local_2b0 = (undefined4 *)(param_1 + 0x38);
      do {
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x94) + iVar9 * 4);
        FUN_00433840(local_40);
        FUN_00433890(local_80);
        local_27c[1] = (float)puVar4[0xf];
        local_27c[2] = (float)puVar4[0x10];
        local_27c[0] = (float)puVar4[0xe];
        FUN_0041fff0(local_27c,local_21c);
        FUN_0041ff80(local_21c,&local_25c);
        local_24c = 0.0;
        local_248 = 0.0;
        local_244 = 0.0;
        FUN_005d18c0();
        iVar1 = *local_284;
        uVar8 = *puVar4;
        FUN_00401000(local_20c,0x10,3,FUN_0042d8d0);
        FUN_0041f3d0();
        local_1dc = local_25c;
        local_1d8 = local_258;
        local_1d4 = local_254;
        FUN_005d19d0(uVar8,&local_24c,0,3,0,iVar1,local_20c);
        uVar8 = FUN_005d1c30(local_1cc);
        *local_2b0 = uVar8;
        iVar9 = iVar9 + 1;
        local_2b0 = local_2b0 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x92));
    }
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  FUN_00445790();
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
        FUN_00420090(local_27c,local_2a0);
        pfVar11 = pfVar11 + 2;
        FUN_0041fff0(piVar10 + 0xe,local_21c);
        FUN_00437190(local_21c,local_2a0);
        local_2a0[1] = local_2a0[1] * -1.0;
        local_2a0[2] = local_2a0[2] * -1.0;
        local_2a0[0] = local_2a0[0] * -1.0;
        FUN_00437190(iVar1 + 0x140,local_2a0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x92));
    }
  }
  return;
}


