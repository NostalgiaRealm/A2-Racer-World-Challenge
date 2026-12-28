
/* ==== FUN_00453da0 @ 00453da0 ==== 
 * signature: undefined FUN_00453da0(void)
 * body: 00453da0-0045404b
 */

undefined4 __thiscall FUN_00453da0(int param_1,int param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
  undefined1 *puVar14;
  float fVar15;
  int local_c8;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [12];
  undefined4 auStack_98 [9];
  undefined1 auStack_74 [36];
  undefined1 auStack_50 [36];
  undefined4 auStack_2c [10];
  float fStack_4;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x30) + param_3 * 4);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0xc];
    local_c8 = -0x80000000;
    for (local_b8 = (float)FUN_00403760(); local_b8 != 0.0;
        local_b8 = *(float *)((int)local_b8 + 0x34)) {
      cVar4 = FUN_004079d0(&DAT_00655990);
      uVar10 = -(uint)(cVar4 != '\0') & (uint)local_b8;
      if ((uVar10 != 0) && (iVar9 = *(int *)(uVar10 + 0x48), local_c8 < iVar9)) {
        local_c8 = iVar9;
      }
    }
    if (local_c8 <= piVar2[0x12]) {
      *(byte *)(piVar2 + 2) = *(byte *)(piVar2 + 2) | 8;
      *(undefined1 *)(piVar2 + 0x13) = 1;
      (**(code **)(*piVar2 + 0x34))(param_2);
      *(byte *)(piVar2 + 2) = *(byte *)(piVar2 + 2) & 0xf7;
      if ((*(char *)(param_1 + 0x84) != '\0') && (param_2 == *(int *)(param_1 + 0x6c))) {
        fVar13 = (float10)(**(code **)(*piVar2 + 0x40))(param_2);
        fStack_4 = (float)fVar13;
        if (*(char *)(param_1 + 0x85) == '\0') {
          if (fStack_4 < *(float *)(param_1 + 0x88)) {
            uVar5 = FUN_005ad5b0(auStack_b0,param_1 + 0xb4);
            uVar5 = FUN_00411d90(auStack_a4,uVar5);
            uVar7 = FUN_005ad420(auStack_74,param_1 + 0x90);
            FUN_0044ca40(uVar7,uVar5);
          }
        }
        else {
          puVar14 = auStack_50;
          fVar15 = 1.0 / *(float *)(iVar3 + 0x5c);
          FUN_005ad7e0(auStack_74);
          FUN_005ad530(puVar14,fVar15);
          uVar5 = FUN_005ad5b0(auStack_a4,&stack0xffffff34);
          iVar9 = *(int *)(param_1 + 0x70);
          pfVar6 = (float *)FUN_005ad5b0(auStack_b0,uVar5);
          FUN_004fa7b0(*pfVar6 + *(float *)(iVar9 + 0x78),pfVar6[1] + *(float *)(iVar9 + 0x7c),
                       pfVar6[2] + *(float *)(iVar9 + 0x80));
          pfVar6 = &fStack_bc;
          uVar5 = FUN_005ad420(auStack_74,auStack_50);
          FUN_0044ca40(uVar5,pfVar6);
          *(undefined1 *)(param_1 + 0x85) = 0;
        }
        iVar9 = *(int *)(param_1 + 0x70);
        *(float *)(param_1 + 0x88) = fStack_4;
        puVar11 = (undefined4 *)(iVar9 + 0x54);
        puVar12 = auStack_98;
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        fStack_bc = *(float *)(iVar9 + 0x78);
        local_b8 = *(float *)(iVar9 + 0x7c);
        fStack_b4 = *(float *)(iVar9 + 0x80);
        FUN_005ad420(auStack_2c,(undefined4 *)(iVar3 + 0x2c));
        pfVar6 = (float *)FUN_005ad5b0(auStack_b0,(float *)(iVar3 + 0x50));
        fVar15 = pfVar6[1];
        fVar1 = pfVar6[2];
        *(float *)(iVar3 + 0x50) = fStack_bc + *pfVar6;
        *(float *)(iVar3 + 0x54) = local_b8 + fVar15;
        *(float *)(iVar3 + 0x58) = fStack_b4 + fVar1;
        puVar11 = auStack_2c;
        puVar12 = (undefined4 *)(iVar3 + 0x2c);
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      return 1;
    }
  }
  return 0;
}


