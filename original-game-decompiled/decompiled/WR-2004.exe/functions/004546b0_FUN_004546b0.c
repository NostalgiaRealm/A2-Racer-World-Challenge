
/* ==== FUN_004546b0 @ 004546b0 ==== 
 * signature: undefined FUN_004546b0(void)
 * body: 004546b0-00454f1f
 */

void __thiscall FUN_004546b0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int unaff_EBX;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *local_30;
  uint local_2c;
  int local_28;
  int local_24;
  
  puVar9 = *(undefined4 **)(param_1 + 0x60);
  while (puVar9 != (undefined4 *)0x0) {
    uVar1 = *puVar9;
    puVar9 = (undefined4 *)puVar9[1];
    thunk_FUN_00479b20(uVar1);
  }
  iVar11 = *(int *)(param_1 + 0x60);
  while (iVar11 != 0) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar11 + 4);
    if (iVar11 != 0) {
      FUN_00479a20(iVar11,0xc);
    }
    iVar11 = *(int *)(param_1 + 0x60);
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  puVar9 = *(undefined4 **)(param_3 + 0x60);
  while (puVar9 != (undefined4 *)0x0) {
    uVar1 = *puVar9;
    puVar9 = (undefined4 *)puVar9[1];
    thunk_FUN_00479b20(uVar1);
  }
  iVar11 = *(int *)(param_3 + 0x60);
  while (iVar11 != 0) {
    *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(iVar11 + 4);
    if (iVar11 != 0) {
      FUN_00479a20(iVar11,0xc);
    }
    iVar11 = *(int *)(param_3 + 0x60);
  }
  *(undefined4 *)(param_3 + 0x5c) = 0;
  *(undefined4 *)(param_3 + 100) = 0;
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x94);
  puVar9 = puVar4;
  for (iVar11 = 0x25; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x94);
  puVar9 = puVar5;
  for (iVar11 = 0x25; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  local_30 = (int *)0x0;
  iVar11 = param_1;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      uVar6 = *(uint *)(*(int *)(*(int *)(iVar11 + 0x30) + (int)local_30 * 4) + 0x30);
      if (uVar6 == 0) {
        uVar6 = 0;
      }
      else {
        cVar3 = FUN_004079d0(&DAT_0065897c);
        uVar6 = -(uint)(cVar3 != '\0') & uVar6;
      }
      iVar7 = FUN_004f7360(uVar6);
      for (puVar9 = *(undefined4 **)(iVar7 * 4 + 0x25); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[2]) {
        cVar3 = (*(code *)puVar5[2])(uVar6,*puVar9);
        if (cVar3 != '\0') {
          (*(code *)puVar5[4])(puVar9);
          (*pcRam00000031)(puVar9,uVar6,1);
          iVar11 = param_1;
          goto LAB_00454854;
        }
        iVar11 = unaff_EBX;
      }
      iVar8 = FUN_004799e0(0xc);
      (*(code *)puVar5[3])(iVar8,uVar6,1);
      *(undefined4 *)(iVar8 + 8) = puVar4[iVar7];
      puVar4[iVar7] = iVar8;
LAB_00454854:
      local_30 = (int *)((int)local_30 + 1);
    } while (local_30 < *(uint *)(iVar11 + 0x38));
  }
  local_30 = (int *)0x0;
  if (*(int *)(param_3 + 0x38) != 0) {
    do {
      uVar6 = *(uint *)(*(int *)(*(int *)(param_3 + 0x30) + (int)local_30 * 4) + 0x30);
      if (uVar6 == 0) {
        uVar6 = 0;
      }
      else {
        cVar3 = FUN_004079d0(&DAT_0065897c);
        uVar6 = -(uint)(cVar3 != '\0') & uVar6;
      }
      iVar11 = FUN_004f7360(uVar6);
      for (puVar9 = *(undefined4 **)(iVar11 * 4 + 0x25); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[2]) {
        cVar3 = (**(code **)(local_24 + 8))(uVar6,*puVar9);
        if (cVar3 != '\0') {
          (**(code **)(local_24 + 0x10))(puVar9);
          (**(code **)(local_28 + 0xc))(puVar9,uVar6,1);
          goto LAB_00454931;
        }
      }
      iVar7 = FUN_004799e0(0xc);
      (**(code **)(local_24 + 0xc))(iVar7,uVar6,1);
      *(undefined4 *)(iVar7 + 8) = puVar5[iVar11];
      puVar5[iVar11] = iVar7;
LAB_00454931:
      local_30 = (int *)((int)local_30 + 1);
    } while (local_30 < *(uint *)(param_3 + 0x38));
  }
  uVar6 = 0;
  local_2c = 0;
  do {
    if ((*(uint *)(param_1 + 0x38) <= local_2c) && (*(uint *)(param_3 + 0x38) <= uVar6)) {
      FUN_00459a10();
      FUN_00459a10();
      return;
    }
    piVar13 = (int *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_30 = (int *)0x0;
    if (local_2c < *(uint *)(param_1 + 0x38)) {
      local_24 = *(int *)(*(int *)(param_1 + 0x30) + local_2c * 4);
      uVar2 = *(uint *)(local_24 + 0x30);
      if (uVar2 != 0) {
        cVar3 = FUN_004079d0(&DAT_0065897c);
        piVar13 = (int *)(-(uint)(cVar3 != '\0') & uVar2);
      }
    }
    if (uVar6 < *(uint *)(param_3 + 0x38)) {
      local_28 = *(int *)(*(int *)(param_3 + 0x30) + uVar6 * 4);
      local_30 = *(int **)(local_28 + 0x30);
      if (local_30 == (int *)0x0) {
        local_30 = (int *)0x0;
      }
      else {
        puVar9 = (undefined4 *)(**(code **)(*local_30 + 4))();
        if (puVar9 == (undefined4 *)0x0) {
          local_30 = (int *)0x0;
        }
        else {
          do {
            if (puVar9 == &DAT_0065897c) goto LAB_00454a38;
            puVar9 = (undefined4 *)puVar9[1];
          } while (puVar9 != (undefined4 *)0x0);
          local_30 = (int *)0x0;
        }
      }
    }
LAB_00454a38:
    if (local_24 == 0) {
      if (local_28 != 0) {
        piVar10 = (int *)thunk_FUN_00479a60(0x38);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          *piVar10 = (int)local_30;
          piVar10[10] = local_30[0x14];
          piVar10[0xb] = local_30[0x15];
          piVar10[0xc] = local_30[0x16];
          piVar14 = local_30 + 0xb;
          piVar12 = piVar10;
          for (iVar11 = 9; piVar12 = piVar12 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
            *piVar12 = *piVar14;
            piVar14 = piVar14 + 1;
          }
          piVar10[0xd] = local_30[0x17];
        }
        puVar9 = (undefined4 *)FUN_004799e0(0xc);
        piVar12 = (int *)(param_1 + 0x5c);
        *puVar9 = piVar10;
        puVar9[1] = 0;
        puVar9[2] = *(undefined4 *)(param_1 + 100);
        if (*(int *)(param_1 + 100) == 0) goto LAB_00454b22;
        *(undefined4 **)(*(int *)(param_1 + 100) + 4) = puVar9;
        goto LAB_00454b25;
      }
    }
    else if (local_28 == 0) {
      piVar10 = (int *)thunk_FUN_00479a60(0x38);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        *piVar10 = (int)piVar13;
        piVar10[10] = piVar13[0x14];
        piVar10[0xb] = piVar13[0x15];
        piVar10[0xc] = piVar13[0x16];
        piVar14 = piVar13 + 0xb;
        piVar12 = piVar10;
        for (iVar11 = 9; piVar12 = piVar12 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
          *piVar12 = *piVar14;
          piVar14 = piVar14 + 1;
        }
        piVar10[0xd] = piVar13[0x17];
      }
      puVar9 = (undefined4 *)FUN_004799e0(0xc);
      piVar12 = (int *)(param_3 + 0x5c);
      *puVar9 = piVar10;
      puVar9[1] = 0;
      puVar9[2] = *(undefined4 *)(param_3 + 100);
      if (*(int *)(param_3 + 100) == 0) {
LAB_00454b22:
        piVar12[1] = (int)puVar9;
      }
      else {
        *(undefined4 **)(*(int *)(param_3 + 100) + 4) = puVar9;
      }
LAB_00454b25:
      piVar12[2] = (int)puVar9;
      *piVar12 = *piVar12 + 1;
    }
    if (((piVar13 != (int *)0x0) && (local_30 != (int *)0x0)) && (piVar13 != local_30)) {
      iVar11 = FUN_004f7360(piVar13);
      puVar9 = (undefined4 *)puVar5[iVar11];
      if (puVar9 != (undefined4 *)0x0) {
LAB_00454b60:
        cVar3 = FUN_00459810(piVar13,*puVar9);
        if (cVar3 == '\0') break;
        piVar13 = (int *)thunk_FUN_00479a60(0x38);
        if (piVar13 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          *piVar13 = (int)local_30;
          piVar13[10] = local_30[0x14];
          piVar13[0xb] = local_30[0x15];
          piVar13[0xc] = local_30[0x16];
          piVar12 = local_30 + 0xb;
          piVar10 = piVar13;
          for (iVar11 = 9; piVar10 = piVar10 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
            *piVar10 = *piVar12;
            piVar12 = piVar12 + 1;
          }
          piVar13[0xd] = local_30[0x17];
        }
        puVar9 = (undefined4 *)FUN_004799e0(0xc);
        piVar10 = (int *)(param_1 + 0x5c);
        *puVar9 = piVar13;
        puVar9[1] = 0;
        puVar9[2] = *(undefined4 *)(param_1 + 100);
        if (*(int *)(param_1 + 100) == 0) {
          *(undefined4 **)(param_1 + 0x60) = puVar9;
          *(undefined4 **)(param_1 + 100) = puVar9;
          *piVar10 = *piVar10 + 1;
        }
        else {
          *(undefined4 **)(*(int *)(param_1 + 100) + 4) = puVar9;
          *(undefined4 **)(param_1 + 100) = puVar9;
          *piVar10 = *piVar10 + 1;
        }
        goto LAB_00454e19;
      }
LAB_00454b7a:
      iVar11 = FUN_004f7360(local_30);
      puVar9 = (undefined4 *)puVar4[iVar11];
      if (puVar9 != (undefined4 *)0x0) {
LAB_00454ba0:
        cVar3 = FUN_00459810(local_30,*puVar9);
        if (cVar3 == '\0') goto code_r0x00454bb7;
        piVar10 = (int *)thunk_FUN_00479a60(0x38);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          FUN_005af350();
          *piVar10 = (int)piVar13;
          piVar10[10] = piVar13[0x14];
          piVar10[0xb] = piVar13[0x15];
          piVar10[0xc] = piVar13[0x16];
          piVar14 = piVar13 + 0xb;
          piVar12 = piVar10;
          for (iVar11 = 9; piVar12 = piVar12 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
            *piVar12 = *piVar14;
            piVar14 = piVar14 + 1;
          }
          piVar10[0xd] = piVar13[0x17];
        }
        puVar9 = (undefined4 *)FUN_004799e0(0xc);
        *puVar9 = piVar10;
        puVar9[1] = 0;
        puVar9[2] = *(undefined4 *)(param_3 + 100);
        if (*(int *)(param_3 + 100) == 0) goto LAB_00454d29;
        *(undefined4 **)(*(int *)(param_3 + 100) + 4) = puVar9;
        goto LAB_00454d2c;
      }
LAB_00454cb8:
      piVar10 = (int *)thunk_FUN_00479a60(0x38);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        FUN_005af350();
        *piVar10 = (int)piVar13;
        piVar10[10] = piVar13[0x14];
        piVar10[0xb] = piVar13[0x15];
        piVar10[0xc] = piVar13[0x16];
        piVar14 = piVar13 + 0xb;
        piVar12 = piVar10;
        for (iVar11 = 9; piVar12 = piVar12 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
          *piVar12 = *piVar14;
          piVar14 = piVar14 + 1;
        }
        piVar10[0xd] = piVar13[0x17];
      }
      puVar9 = (undefined4 *)FUN_004799e0(0xc);
      *puVar9 = piVar10;
      puVar9[1] = 0;
      puVar9[2] = *(undefined4 *)(param_3 + 100);
      if (*(int *)(param_3 + 100) == 0) {
LAB_00454d29:
        *(undefined4 **)(param_3 + 0x60) = puVar9;
      }
      else {
        *(undefined4 **)(*(int *)(param_3 + 100) + 4) = puVar9;
      }
LAB_00454d2c:
      *(undefined4 **)(param_3 + 100) = puVar9;
      *(int *)(param_3 + 0x5c) = *(int *)(param_3 + 0x5c) + 1;
      local_28 = 0;
    }
    if (local_24 != 0) {
      if ((*(char *)(param_1 + 0x84) != '\0') && (local_2c == *(uint *)(param_1 + 0x6c))) {
        FUN_0044ca40(param_1 + 0xc0,param_1 + 0xe4);
      }
      FUN_00453da0(param_2,local_2c);
      piVar10 = (int *)thunk_FUN_00479a60(0x38);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        FUN_005af350();
        *piVar10 = (int)piVar13;
        piVar10[10] = piVar13[0x14];
        piVar10[0xb] = piVar13[0x15];
        piVar10[0xc] = piVar13[0x16];
        piVar14 = piVar13 + 0xb;
        piVar12 = piVar10;
        for (iVar11 = 9; piVar12 = piVar12 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
          *piVar12 = *piVar14;
          piVar14 = piVar14 + 1;
        }
        piVar10[0xd] = piVar13[0x17];
      }
      FUN_004596e0(piVar10);
      if ((*(char *)(param_1 + 0x84) != '\0') && (local_2c == *(uint *)(param_1 + 0x6c))) {
        iVar11 = *(int *)(param_1 + 0x70);
        puVar9 = (undefined4 *)(iVar11 + 0x54);
        puVar15 = (undefined4 *)(param_1 + 0xc0);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar15 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar15 = puVar15 + 1;
        }
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar11 + 0x78);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar11 + 0x7c);
        *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar11 + 0x80);
      }
      local_2c = local_2c + 1;
    }
LAB_00454e19:
    if (local_28 != 0) {
      if ((*(char *)(param_3 + 0x84) != '\0') && (uVar6 == *(uint *)(param_3 + 0x6c))) {
        FUN_0044ca40(param_3 + 0xc0,param_3 + 0xe4);
      }
      FUN_00453da0(param_4,uVar6);
      piVar13 = (int *)thunk_FUN_00479a60(0x38);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        FUN_005af350();
        *piVar13 = (int)local_30;
        piVar13[10] = local_30[0x14];
        piVar13[0xb] = local_30[0x15];
        piVar13[0xc] = local_30[0x16];
        piVar12 = local_30 + 0xb;
        piVar10 = piVar13;
        for (iVar11 = 9; piVar10 = piVar10 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
          *piVar10 = *piVar12;
          piVar12 = piVar12 + 1;
        }
        piVar13[0xd] = local_30[0x17];
      }
      FUN_004596e0(piVar13);
      if ((*(char *)(param_3 + 0x84) != '\0') && (uVar6 == *(uint *)(param_3 + 0x6c))) {
        iVar11 = *(int *)(param_3 + 0x70);
        puVar9 = (undefined4 *)(iVar11 + 0x54);
        puVar15 = (undefined4 *)(param_3 + 0xc0);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar15 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar15 = puVar15 + 1;
        }
        *(undefined4 *)(param_3 + 0xe4) = *(undefined4 *)(iVar11 + 0x78);
        *(undefined4 *)(param_3 + 0xe8) = *(undefined4 *)(iVar11 + 0x7c);
        *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(iVar11 + 0x80);
      }
      uVar6 = uVar6 + 1;
    }
  } while( true );
  puVar9 = (undefined4 *)puVar9[2];
  if (puVar9 == (undefined4 *)0x0) goto LAB_00454b7a;
  goto LAB_00454b60;
code_r0x00454bb7:
  puVar9 = (undefined4 *)puVar9[2];
  if (puVar9 == (undefined4 *)0x0) goto LAB_00454cb8;
  goto LAB_00454ba0;
}


