
/* ==== FUN_004b8a60 @ 004b8a60 ==== 
 * signature: undefined FUN_004b8a60(void)
 * body: 004b8a60-004b8e0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_004b8a60(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  float *pfVar13;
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
  
  FUN_004dcef0();
  FUN_004774b0(&local_20,s_BatchMgr_d_00644218,*(undefined4 *)(param_1 + 0x1c));
  FUN_0048c0b0(param_2,local_20 + 6,&local_18,1);
  local_2c = 0;
  if ((short)local_14 != 0) {
    do {
      uVar1 = *(uint *)(local_18 + local_2c * 4);
      if (uVar1 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        cVar5 = FUN_00407a70(&DAT_00666ec8);
        piVar7 = (int *)(-(uint)(cVar5 != '\0') & uVar1);
      }
      iVar8 = FUN_0056bea0(8);
      iVar9 = FUN_0056bea0(0);
      if (iVar8 == 0) {
        bVar4 = false;
      }
      else {
        bVar4 = false;
        if (((*(int *)(**(int **)(iVar8 + 0x24) + 4) != 0) &&
            (cVar5 = FUN_00407a70(&DAT_006671c8), cVar5 != '\0')) &&
           (iVar8 = FUN_004b8e50(), iVar8 != 0)) {
          piVar11 = (int *)FUN_004b8e50();
          if (((*piVar11 == 1) || (*piVar11 == 3)) &&
             ((iVar9 == 0 ||
              (((*(byte *)(iVar9 + 0x14) & 1) == 0 && ((*(ushort *)(iVar9 + 0x14) & 0x200) == 0)))))
             ) {
            bVar4 = true;
          }
        }
      }
      iVar8 = FUN_0056bea0(8);
      iVar9 = FUN_0056bea0(0);
      if (iVar8 == 0) {
        local_31 = 1;
      }
      else {
        local_31 = 1;
        if (((*(int *)(**(int **)(iVar8 + 0x24) + 4) != 0) &&
            (cVar5 = FUN_00407a70(&DAT_006671c8), cVar5 != '\0')) &&
           (iVar8 = FUN_004b8e50(), iVar8 != 0)) {
          piVar11 = (int *)FUN_004b8e50();
          if (((*piVar11 == 1) || (*piVar11 == 3)) &&
             ((iVar9 != 0 &&
              (((*(byte *)(iVar9 + 0x14) & 1) != 0 || ((*(ushort *)(iVar9 + 0x14) & 0x200) != 0)))))
             ) {
            local_31 = 0;
          }
        }
      }
      puVar10 = (undefined4 *)FUN_0047bb40(0x14);
      if (puVar10 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        FUN_004012b0();
        puVar10[2] = 0xffffffff;
        FUN_004fbce0(piVar7);
        *(undefined1 *)((int)puVar10 + 0x11) = 0;
        *puVar10 = &PTR_FUN_00618c98;
        if (piVar7[0x3b] == 0) {
          *(undefined1 *)(puVar10 + 4) = 0;
        }
        else {
          uVar6 = FUN_00407a70(&DAT_00666e78);
          *(undefined1 *)(puVar10 + 4) = uVar6;
        }
      }
      if (bVar4) {
        FUN_0057fa80(1);
        (**(code **)(*piVar7 + 0xb4))();
        pfVar13 = *(float **)(piVar7[0x3b] + 0x24);
        if ((pfVar13 != (float *)0x0) && (iVar8 = 0, *(short *)(piVar7[0x3b] + 8) != 0)) {
          do {
            fStack_10 = *pfVar13;
            fStack_c = pfVar13[1];
            fStack_8 = pfVar13[2];
            fStack_4 = pfVar13[3];
            fVar3 = fStack_10 * 0.299 + fStack_c * 0.587 + fStack_8 * 0.114;
            if (fVar3 < _DAT_00643fac) {
              fVar3 = 0.0;
            }
            pfVar13[3] = fVar3;
            iVar8 = iVar8 + 1;
            pfVar13 = pfVar13 + 4;
          } while (iVar8 < (int)(uint)*(ushort *)(piVar7[0x3b] + 8));
        }
      }
      iVar8 = FUN_0056bea0(8);
      if (iVar8 == 0) {
        uStack_28 = 0;
      }
      else {
        uStack_28 = FUN_004b8e40();
      }
      iVar8 = FUN_004b88a0(&uStack_28);
      piVar11 = (int *)FUN_004b8530(auStack_1c);
      FUN_0058f710(*piVar11 + 6);
      FUN_004780a0();
      FUN_004fbce0(puVar10);
      FUN_004e2060(auStack_24);
      FUN_004af240();
      *(undefined1 *)(iVar8 + 0x28) = local_31;
      if (bVar4) {
        uVar2 = *(undefined4 *)(param_1 + 0x34);
        if (*(int *)(iVar8 + 0x24) == 0) {
          iVar8 = FUN_00423d90(0x24);
          if (iVar8 == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = FUN_004b8e10();
          }
          FUN_004e1fd0(uVar12);
        }
        FUN_0057bd00(uVar2);
      }
      if (local_2c == 0) {
        *(int *)(param_1 + 0x24) = piVar7[7];
        *(int *)(param_1 + 0x28) = piVar7[8];
        *(int *)(param_1 + 0x2c) = piVar7[9];
        *(int *)(param_1 + 0x30) = piVar7[10];
      }
      else {
        FUN_005b9f20(piVar7 + 7);
      }
      local_2c = local_2c + 1;
    } while (local_2c < (int)(local_14 & 0xffff));
  }
  FUN_004780a0();
  FUN_004c2f80(1);
  return local_14 & 0xffff;
}


