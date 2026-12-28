
/* ==== FUN_00455610 @ 00455610 ==== 
 * signature: undefined FUN_00455610(void)
 * body: 00455610-004558ae
 */

uint __thiscall FUN_00455610(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
  undefined1 *puVar15;
  float fVar16;
  uint local_c4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [12];
  undefined4 auStack_98 [9];
  undefined1 auStack_74 [36];
  undefined1 auStack_50 [36];
  undefined4 auStack_2c [10];
  float fStack_4;
  
  uVar6 = *(uint *)(param_1 + 0x30);
  piVar1 = *(int **)(uVar6 + param_3 * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[0xc];
    local_c4 = 0x80000000;
    uVar4 = FUN_004037f0();
    uVar6 = uVar4;
    for (; uVar4 != 0; uVar4 = *(uint *)(uVar4 + 0x34)) {
      cVar3 = FUN_00407a70(&DAT_00663e70);
      uVar5 = -(uint)(cVar3 != '\0') & uVar4;
      uVar6 = 0;
      if ((uVar5 != 0) && (uVar6 = *(uint *)(uVar5 + 0x48), (int)local_c4 < (int)uVar6)) {
        local_c4 = uVar6;
      }
    }
    if ((int)local_c4 <= piVar1[0x12]) {
      *(byte *)(piVar1 + 2) = *(byte *)(piVar1 + 2) | 8;
      *(undefined1 *)(piVar1 + 0x13) = 1;
      uVar7 = (**(code **)(*piVar1 + 0x34))(param_2);
      *(ushort *)(piVar1 + 2) = *(ushort *)(piVar1 + 2) & 0xfff7;
      fStack_b8 = (float)CONCAT31((int3)((uint)uVar7 >> 8),*(char *)(param_1 + 0x84));
      if ((*(char *)(param_1 + 0x84) != '\0') && (param_2 == *(int *)(param_1 + 0x6c))) {
        fVar14 = (float10)(**(code **)(*piVar1 + 0x40))(param_2);
        fStack_4 = (float)fVar14;
        if (*(char *)(param_1 + 0x85) == '\0') {
          if (fStack_4 < *(float *)(param_1 + 0x88)) {
            uVar7 = FUN_005b5030(auStack_b0,param_1 + 0xb4);
            uVar7 = FUN_00411f00(auStack_a4,uVar7);
            uVar9 = FUN_005b4ea0(auStack_74,param_1 + 0x90);
            FUN_0044e1c0(uVar9,uVar7);
          }
        }
        else {
          puVar15 = auStack_50;
          fVar16 = 1.0 / *(float *)(iVar2 + 0x5c);
          FUN_005b5260(auStack_74);
          FUN_005b4fb0(puVar15,fVar16);
          uVar7 = FUN_005b5030(auStack_a4,&stack0xffffff38);
          iVar11 = *(int *)(param_1 + 0x70);
          pfVar8 = (float *)FUN_005b5030(auStack_b0,uVar7);
          FUN_0040e7d0(*pfVar8 + *(float *)(iVar11 + 0x78),pfVar8[1] + *(float *)(iVar11 + 0x7c),
                       pfVar8[2] + *(float *)(iVar11 + 0x80));
          pfVar8 = &fStack_bc;
          uVar7 = FUN_005b4ea0(auStack_74,auStack_50);
          FUN_0044e1c0(uVar7,pfVar8);
          *(undefined1 *)(param_1 + 0x85) = 0;
        }
        iVar11 = *(int *)(param_1 + 0x70);
        *(float *)(param_1 + 0x88) = fStack_4;
        puVar12 = (undefined4 *)(iVar11 + 0x54);
        puVar13 = auStack_98;
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        fStack_bc = *(float *)(iVar11 + 0x78);
        fStack_b8 = *(float *)(iVar11 + 0x7c);
        fStack_b4 = *(float *)(iVar11 + 0x80);
        FUN_005b4ea0(auStack_2c,(undefined4 *)(iVar2 + 0x2c));
        pfVar8 = (float *)FUN_005b5030(auStack_b0,(float *)(iVar2 + 0x50));
        fStack_b8 = fStack_b8 + pfVar8[1];
        fVar16 = pfVar8[2];
        *(float *)(iVar2 + 0x50) = fStack_bc + *pfVar8;
        *(float *)(iVar2 + 0x54) = fStack_b8;
        *(float *)(iVar2 + 0x58) = fStack_b4 + fVar16;
        puVar12 = auStack_2c;
        puVar13 = (undefined4 *)(iVar2 + 0x2c);
        for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
      }
      return CONCAT31((int3)((uint)fStack_b8 >> 8),1);
    }
  }
  return uVar6 & 0xffffff00;
}


