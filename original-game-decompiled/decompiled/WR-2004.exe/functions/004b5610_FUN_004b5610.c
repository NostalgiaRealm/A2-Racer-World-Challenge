
/* ==== FUN_004b5610 @ 004b5610 ==== 
 * signature: undefined FUN_004b5610(void)
 * body: 004b5610-004b59bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __thiscall FUN_004b5610(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  float *pfVar15;
  undefined1 local_31;
  int local_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  int local_20;
  undefined1 auStack_1c [4];
  int local_18;
  uint local_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_004bdac0();
  FUN_00475330(&local_20,s_BatchMgr_d_00635ea0,*(undefined4 *)(param_1 + 0x1c));
  FUN_00489e30(param_2,local_20 + 6,&local_18,1);
  local_2c = 0;
  uVar8 = 0;
  if ((short)local_14 != 0) {
    do {
      uVar1 = *(uint *)(local_18 + local_2c * 4);
      if (uVar1 == 0) {
        piVar9 = (int *)0x0;
      }
      else {
        cVar6 = FUN_004079d0(&DAT_0065885c);
        piVar9 = (int *)(-(uint)(cVar6 != '\0') & uVar1);
      }
      iVar10 = FUN_00566750(8);
      iVar11 = FUN_00566750(0);
      bVar5 = false;
      bVar4 = false;
      if ((((iVar10 != 0) && (bVar4 = bVar5, *(int *)(**(int **)(iVar10 + 0x24) + 4) != 0)) &&
          (cVar6 = FUN_004079d0(&DAT_00658b18), cVar6 != '\0')) &&
         (iVar10 = FUN_004b5a00(), iVar10 != 0)) {
        piVar12 = (int *)FUN_004b5a00();
        if (((*piVar12 == 1) || (*piVar12 == 3)) &&
           ((iVar11 == 0 ||
            (((*(byte *)(iVar11 + 0x14) & 1) == 0 && ((*(ushort *)(iVar11 + 0x14) & 0x200) == 0)))))
           ) {
          bVar4 = true;
        }
      }
      iVar10 = FUN_00566750(8);
      iVar11 = FUN_00566750(0);
      if (iVar10 == 0) {
        local_31 = 1;
      }
      else {
        local_31 = 1;
        if (((*(int *)(**(int **)(iVar10 + 0x24) + 4) != 0) &&
            (cVar6 = FUN_004079d0(&DAT_00658b18), cVar6 != '\0')) &&
           (iVar10 = FUN_004b5a00(), iVar10 != 0)) {
          piVar12 = (int *)FUN_004b5a00();
          if (((*piVar12 == 1) || (*piVar12 == 3)) &&
             ((iVar11 != 0 &&
              (((*(byte *)(iVar11 + 0x14) & 1) != 0 || ((*(ushort *)(iVar11 + 0x14) & 0x200) != 0)))
              ))) {
            local_31 = 0;
          }
        }
      }
      puVar13 = (undefined4 *)FUN_004799e0(0x14);
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        FUN_004012e0();
        puVar13[2] = 0xffffffff;
        FUN_004bf0d0(piVar9);
        *(undefined1 *)((int)puVar13 + 0x11) = 0;
        *puVar13 = &PTR_FUN_0060cc8c;
        if (piVar9[0x3b] == 0) {
          *(undefined1 *)(puVar13 + 4) = 0;
        }
        else {
          uVar7 = FUN_004079d0(&DAT_00658814);
          *(undefined1 *)(puVar13 + 4) = uVar7;
        }
      }
      if (bVar4) {
        FUN_0057a140(1);
        (**(code **)(*piVar9 + 0xb4))();
        pfVar15 = *(float **)(piVar9[0x3b] + 0x24);
        if ((pfVar15 != (float *)0x0) && (iVar10 = 0, *(short *)(piVar9[0x3b] + 8) != 0)) {
          do {
            fStack_10 = *pfVar15;
            fStack_c = pfVar15[1];
            fStack_8 = pfVar15[2];
            fStack_4 = pfVar15[3];
            fVar3 = fStack_10 * 0.299 + fStack_c * 0.587 + fStack_8 * 0.114;
            if (fVar3 < _DAT_00635c40) {
              fVar3 = 0.0;
            }
            pfVar15[3] = fVar3;
            iVar10 = iVar10 + 1;
            pfVar15 = pfVar15 + 4;
          } while (iVar10 < (int)(uint)*(ushort *)(piVar9[0x3b] + 8));
        }
      }
      iVar10 = FUN_00566750(8);
      if (iVar10 == 0) {
        uStack_28 = 0;
      }
      else {
        uStack_28 = FUN_004b59f0();
      }
      iVar10 = FUN_004b5460(&uStack_28);
      piVar12 = (int *)FUN_004b50d0(auStack_1c);
      FUN_00588aa0(*piVar12 + 6);
      FUN_00475e70();
      FUN_004bf0d0(puVar13);
      FUN_004ddcc0(auStack_24);
      FUN_0049a1e0();
      *(undefined1 *)(iVar10 + 0x28) = local_31;
      if (bVar4) {
        uVar2 = *(undefined4 *)(param_1 + 0x34);
        if (*(int *)(iVar10 + 0x24) == 0) {
          iVar10 = thunk_FUN_00479a60(0x24);
          if (iVar10 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = FUN_004b59c0();
          }
          FUN_004f72f0(uVar14);
        }
        FUN_005764c0(uVar2);
      }
      if (local_2c == 0) {
        *(int *)(param_1 + 0x24) = piVar9[7];
        *(int *)(param_1 + 0x28) = piVar9[8];
        *(int *)(param_1 + 0x2c) = piVar9[9];
        *(int *)(param_1 + 0x30) = piVar9[10];
      }
      else {
        FUN_005afac0(piVar9 + 7);
      }
      uVar8 = (undefined2)local_14;
      local_2c = local_2c + 1;
    } while (local_2c < (int)(local_14 & 0xffff));
  }
  FUN_00475e70();
  FUN_004acac0(1);
  return uVar8;
}


