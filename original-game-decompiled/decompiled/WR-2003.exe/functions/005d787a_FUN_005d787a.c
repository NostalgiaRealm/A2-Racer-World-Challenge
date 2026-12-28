
/* ==== FUN_005d787a @ 005d787a ==== 
 * signature: undefined FUN_005d787a(void)
 * body: 005d787a-005d787f
 */

void __thiscall FUN_005d787a(int param_1,float *param_2)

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
  undefined4 *puStack_2b0;
  int iStack_2ac;
  int iStack_2a8;
  float *pfStack_2a4;
  float afStack_2a0 [4];
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  int *piStack_284;
  float fStack_280;
  float afStack_27c [4];
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined4 uStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  undefined1 auStack_21c [16];
  undefined1 auStack_20c [48];
  undefined4 uStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined1 auStack_1cc [60];
  undefined1 auStack_190 [56];
  undefined1 auStack_158 [48];
  undefined1 auStack_128 [48];
  float fStack_f8;
  float fStack_f4;
  float fStack_e4;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  piStack_284 = *(int **)(param_1 + 0x475);
  fStack_288 = param_2[1];
  uVar8 = *(undefined4 *)(*piStack_284 + 0x98);
  iStack_2ac = 0;
  if (*(short *)(param_1 + 0x47b) != 0) {
    do {
      piVar10 = *(int **)(*(int *)(param_1 + 0x47d) + iStack_2ac * 4);
      iVar9 = *(int *)(param_1 + 0x45d);
      fStack_26c = (float)piVar10[iVar9 + 2];
      iVar1 = *(int *)(*piVar10 + 0x98);
      fStack_268 = (float)piVar10[iVar9 + 6];
      fStack_264 = (float)piVar10[iVar9 + 10];
      FUN_00420090(&fStack_26c,&uStack_25c);
      FUN_004200f0(&uStack_25c,afStack_2a0);
      iVar9 = *(int *)(param_1 + 0x465);
      fVar12 = (float10)fpatan((float10)afStack_2a0[iVar9],
                               (float10)afStack_2a0[*(int *)(param_1 + 0x45d)]);
      iVar2 = *(int *)(param_1 + 0x461);
      fStack_290 = (float)-(fVar12 * (float10)*(float *)(param_1 + 0x469));
      fVar12 = (float10)fpatan((float10)afStack_2a0[iVar2],
                               (float10)afStack_2a0[*(int *)(param_1 + 0x45d)]);
      fStack_28c = (float)(fVar12 * (float10)*(float *)(param_1 + 0x469));
      fStack_23c = *(float *)(iVar1 + 0x110 + iVar2 * 4);
      fStack_238 = *(float *)(iVar1 + 0x120 + iVar2 * 4);
      fStack_234 = *(float *)(iVar1 + 0x130 + iVar2 * 4);
      fStack_22c = *(float *)(iVar1 + 0x110 + iVar9 * 4);
      fStack_228 = *(float *)(iVar1 + 0x120 + iVar9 * 4);
      fStack_224 = *(float *)(iVar1 + 0x130 + iVar9 * 4);
      FUN_00401000(auStack_190,0x10,3,FUN_0042d8d0);
      FUN_00401000(auStack_158,0x10,3,FUN_0042d8d0);
      FUN_00401000(auStack_128,0x10,3,FUN_0042d8d0);
      FUN_00401000(&fStack_f8,0x10,3,FUN_0042d8d0);
      FUN_00444ec0(uVar8,iVar1,&fStack_23c,&fStack_22c,0);
      fVar3 = fStack_e4 * fStack_f8 - fStack_f4 * fStack_f4;
      if (fVar3 * fVar3 < 1.00000005e-20) {
        FUN_00424060(s_do_constraint_system__Couldn_t_i_006554f8);
        return;
      }
      fVar3 = 1.0 / fVar3;
      fVar6 = -(fStack_290 * param_2[1]) - fStack_c8;
      fVar5 = -(fStack_28c * param_2[1]) - fStack_c4;
      afStack_27c[0] = fVar6 * fStack_e4 * fVar3 + fVar5 * -(fStack_f4 * fVar3);
      afStack_27c[1] = fVar6 * -(fStack_f4 * fVar3) + fVar5 * fVar3 * fStack_f8;
      FUN_00445160(uVar8,iVar1,afStack_27c);
      iStack_2ac = iStack_2ac + 1;
    } while (iStack_2ac < (int)(uint)*(ushort *)(param_1 + 0x47b));
  }
  pfStack_2a4 = *(float **)(param_1 + 0x3fd);
  fVar3 = *param_2;
  iVar9 = 0;
  bVar7 = false;
  iStack_2a8 = 0;
  if (*(short *)(param_1 + 0x47b) != 0) {
    do {
      piVar10 = *(int **)(*(int *)(param_1 + 0x47d) + iVar9 * 4);
      fStack_26c = (float)piVar10[0xe];
      iVar1 = *(int *)(*piVar10 + 0x98);
      fStack_268 = (float)piVar10[0xf];
      fStack_264 = (float)piVar10[0x10];
      FUN_0041ff80(iVar1 + 0x140,&fStack_22c);
      FUN_004200f0(iVar1 + 0xc0,&fStack_23c);
      FUN_00436ed0(&fStack_26c,auStack_21c);
      FUN_004200f0(auStack_21c,&fStack_24c);
      fStack_258 = fStack_238 * fVar3 + fStack_228;
      fStack_254 = fStack_234 * fVar3 + fStack_224;
      afStack_27c[1] = fStack_248 * fVar3 + fStack_268;
      afStack_27c[2] = fStack_244 * fVar3 + fStack_264;
      fStack_290 = (fStack_258 - afStack_27c[1]) * fStack_288;
      fStack_280 = (fStack_254 - afStack_27c[2]) * fStack_288;
      afStack_2a0[1] = fStack_290;
      afStack_2a0[0] =
           ((fStack_23c * fVar3 + fStack_22c) - (fStack_24c * fVar3 + fStack_26c)) * fStack_288;
      afStack_2a0[2] = fStack_280;
      if (*(float *)(param_1 + 0x459) * *(float *)(param_1 + 0x459) <
          afStack_2a0[0] * afStack_2a0[0] + fStack_290 * fStack_290 + fStack_280 * fStack_280) {
        iStack_2a8 = iStack_2a8 + 1;
        *(undefined4 *)(param_1 + 0x455) = 10;
        if (*(int *)(param_1 + 0x41d) == 0) {
          bVar7 = true;
          break;
        }
      }
      *pfStack_2a4 = afStack_2a0[*(int *)(param_1 + 0x45d)];
      pfStack_2a4[1] = afStack_2a0[*(int *)(param_1 + 0x465)];
      pfStack_2a4 = pfStack_2a4 + 2;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x47b));
    if (iStack_2a8 != 0) goto LAB_005d7d2c;
  }
  if (*(int *)(param_1 + 0x41d) == 1) {
    piVar10 = (int *)(param_1 + 0x455);
    *piVar10 = *piVar10 + -1;
    if (*piVar10 < 0) {
      iVar9 = 0;
      if (*(short *)(param_1 + 0x47b) != 0) {
        piVar10 = (int *)(param_1 + 0x421);
        do {
          if ((int *)*piVar10 != (int *)0x0) {
            (**(code **)(*(int *)*piVar10 + 0x18))(1);
          }
          *piVar10 = 0;
          iVar9 = iVar9 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x47b));
      }
      *(undefined4 *)(param_1 + 0x41d) = 0;
    }
  }
LAB_005d7d2c:
  if (bVar7) {
    iVar9 = 0;
    if (*(short *)(param_1 + 0x47b) != 0) {
      puStack_2b0 = (undefined4 *)(param_1 + 0x421);
      do {
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x47d) + iVar9 * 4);
        FUN_00433840(auStack_40);
        FUN_00433890(auStack_80);
        afStack_27c[1] = (float)puVar4[0xf];
        afStack_27c[2] = (float)puVar4[0x10];
        afStack_27c[0] = (float)puVar4[0xe];
        FUN_0041fff0(afStack_27c,auStack_21c);
        FUN_0041ff80(auStack_21c,&uStack_25c);
        fStack_24c = 0.0;
        fStack_248 = 0.0;
        fStack_244 = 0.0;
        FUN_005d18c0();
        iVar1 = *piStack_284;
        uVar8 = *puVar4;
        FUN_00401000(auStack_20c,0x10,3,FUN_0042d8d0);
        FUN_0041f3d0();
        uStack_1dc = uStack_25c;
        fStack_1d8 = fStack_258;
        fStack_1d4 = fStack_254;
        FUN_005d19d0(uVar8,&fStack_24c,0,3,0,iVar1,auStack_20c);
        uVar8 = FUN_005d1c30(auStack_1cc);
        *puStack_2b0 = uVar8;
        iVar9 = iVar9 + 1;
        puStack_2b0 = puStack_2b0 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x47b));
    }
    *(undefined4 *)(param_1 + 0x41d) = 1;
  }
  FUN_00445790();
  if (*(int *)(param_1 + 0x41d) == 0) {
    pfVar11 = *(float **)(param_1 + 0x401);
    iVar9 = 0;
    if (*(short *)(param_1 + 0x47b) != 0) {
      do {
        piVar10 = *(int **)(*(int *)(param_1 + 0x47d) + iVar9 * 4);
        iVar1 = *(int *)(*piVar10 + 0x98);
        afStack_27c[*(int *)(param_1 + 0x45d)] = *pfVar11;
        iVar2 = *(int *)(param_1 + 0x465);
        fVar3 = pfVar11[1];
        afStack_27c[*(int *)(param_1 + 0x461)] = 0.0;
        afStack_27c[iVar2] = fVar3;
        FUN_00420090(afStack_27c,afStack_2a0);
        pfVar11 = pfVar11 + 2;
        FUN_0041fff0(piVar10 + 0xe,auStack_21c);
        FUN_00437190(auStack_21c,afStack_2a0);
        afStack_2a0[1] = afStack_2a0[1] * -1.0;
        afStack_2a0[2] = afStack_2a0[2] * -1.0;
        afStack_2a0[0] = afStack_2a0[0] * -1.0;
        FUN_00437190(iVar1 + 0x140,afStack_2a0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x47b));
    }
  }
  return;
}


