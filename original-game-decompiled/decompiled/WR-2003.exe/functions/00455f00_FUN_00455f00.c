
/* ==== FUN_00455f00 @ 00455f00 ==== 
 * signature: undefined FUN_00455f00(void)
 * body: 00455f00-00456746
 */

/* WARNING: Removing unreachable block (ram,0x00455f16) */
/* WARNING: Removing unreachable block (ram,0x00455f6c) */

void __thiscall FUN_00455f00(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *local_30;
  uint local_2c;
  int local_28;
  int local_24;
  
  puVar7 = *(undefined4 **)(param_1 + 0x60);
  while (puVar7 != (undefined4 *)0x0) {
    uVar1 = *puVar7;
    puVar7 = (undefined4 *)puVar7[1];
    FUN_00423dd0(uVar1);
  }
  iVar9 = *(int *)(param_1 + 0x60);
  while (iVar9 != 0) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar9 + 4);
    if (iVar9 != 0) {
      FUN_0047bb80(iVar9,0xc);
    }
    iVar9 = *(int *)(param_1 + 0x60);
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  puVar7 = *(undefined4 **)(param_3 + 0x60);
  while (puVar7 != (undefined4 *)0x0) {
    uVar1 = *puVar7;
    puVar7 = (undefined4 *)puVar7[1];
    FUN_00423dd0(uVar1);
  }
  iVar9 = *(int *)(param_3 + 0x60);
  while (iVar9 != 0) {
    *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(iVar9 + 4);
    if (iVar9 != 0) {
      FUN_0047bb80(iVar9,0xc);
    }
    iVar9 = *(int *)(param_3 + 0x60);
  }
  uVar12 = 0;
  *(undefined4 *)(param_3 + 0x5c) = 0;
  *(undefined4 *)(param_3 + 100) = 0;
  puVar3 = (undefined4 *)FUN_00423d90(0x94);
  puVar7 = puVar3;
  for (iVar9 = 0x25; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar4 = (undefined4 *)FUN_00423d90(0x94);
  puVar7 = puVar4;
  for (iVar9 = 0x25; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x30) + uVar12 * 4) + 0x30);
      if (uVar5 == 0) {
        uVar5 = 0;
      }
      else {
        cVar2 = FUN_00407a70(&DAT_00667000);
        uVar5 = -(uint)(cVar2 != '\0') & uVar5;
      }
      iVar9 = FUN_004fbd40(uVar5);
      for (puVar7 = *(undefined4 **)(iVar9 * 4 + 0x25); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[2]) {
        cVar2 = (*(code *)puVar4[2])(uVar5,*puVar7);
        if (cVar2 != '\0') {
          (*(code *)puVar4[4])(puVar7);
          (*pcRam00000031)(puVar7,uVar5,1);
          goto LAB_0045609f;
        }
      }
      iVar6 = FUN_0047bb40(0xc);
      (*(code *)puVar4[3])(iVar6,uVar5,1);
      *(undefined4 *)(iVar6 + 8) = puVar3[iVar9];
      puVar3[iVar9] = iVar6;
LAB_0045609f:
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(param_1 + 0x38));
  }
  uVar12 = 0;
  if (*(int *)(param_3 + 0x38) != 0) {
    do {
      uVar5 = *(uint *)(*(int *)(*(int *)(param_3 + 0x30) + uVar12 * 4) + 0x30);
      if (uVar5 == 0) {
        uVar5 = 0;
      }
      else {
        cVar2 = FUN_00407a70(&DAT_00667000);
        uVar5 = -(uint)(cVar2 != '\0') & uVar5;
      }
      iVar9 = FUN_004fbd40(uVar5);
      for (puVar7 = *(undefined4 **)(iVar9 * 4 + 0x25); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[2]) {
        cVar2 = (**(code **)(local_24 + 8))(uVar5,*puVar7);
        if (cVar2 != '\0') {
          (**(code **)(local_24 + 0x10))(puVar7);
          (**(code **)(local_28 + 0xc))(puVar7,uVar5,1);
          goto LAB_0045616d;
        }
      }
      iVar6 = FUN_0047bb40(0xc);
      (**(code **)(local_24 + 0xc))(iVar6,uVar5,1);
      *(undefined4 *)(iVar6 + 8) = puVar4[iVar9];
      puVar4[iVar9] = iVar6;
LAB_0045616d:
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(param_3 + 0x38));
  }
  uVar12 = 0;
  local_2c = 0;
  do {
    if ((*(uint *)(param_1 + 0x38) <= local_2c) && (*(uint *)(param_3 + 0x38) <= uVar12)) {
      FUN_0045b340();
      FUN_0045b340();
      return;
    }
    piVar11 = (int *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_30 = (int *)0x0;
    if (local_2c < *(uint *)(param_1 + 0x38)) {
      local_24 = *(int *)(*(int *)(param_1 + 0x30) + local_2c * 4);
      uVar5 = *(uint *)(local_24 + 0x30);
      if (uVar5 != 0) {
        cVar2 = FUN_00407a70(&DAT_00667000);
        piVar11 = (int *)(-(uint)(cVar2 != '\0') & uVar5);
      }
    }
    if (uVar12 < *(uint *)(param_3 + 0x38)) {
      local_28 = *(int *)(*(int *)(param_3 + 0x30) + uVar12 * 4);
      local_30 = *(int **)(local_28 + 0x30);
      if (local_30 == (int *)0x0) {
        local_30 = (int *)0x0;
      }
      else {
        puVar7 = (undefined4 *)(**(code **)(*local_30 + 4))();
        if (puVar7 == (undefined4 *)0x0) {
          local_30 = (int *)0x0;
        }
        else {
          do {
            if (puVar7 == &DAT_00667000) goto LAB_00456269;
            puVar7 = (undefined4 *)puVar7[1];
          } while (puVar7 != (undefined4 *)0x0);
          local_30 = (int *)0x0;
        }
      }
    }
LAB_00456269:
    if (local_24 == 0) {
      if (local_28 != 0) {
        piVar8 = (int *)FUN_00423d90(0x38);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          *piVar8 = (int)local_30;
          piVar8[10] = local_30[0x14];
          piVar8[0xb] = local_30[0x15];
          piVar8[0xc] = local_30[0x16];
          piVar13 = local_30 + 0xb;
          piVar10 = piVar8;
          for (iVar9 = 9; piVar10 = piVar10 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar10 = *piVar13;
            piVar13 = piVar13 + 1;
          }
          piVar8[0xd] = local_30[0x17];
        }
        puVar7 = (undefined4 *)FUN_0047bb40(0xc);
        piVar10 = (int *)(param_1 + 0x5c);
        *puVar7 = piVar8;
        puVar7[1] = 0;
        puVar7[2] = *(undefined4 *)(param_1 + 100);
        if (*(int *)(param_1 + 100) == 0) goto LAB_00456353;
        *(undefined4 **)(*(int *)(param_1 + 100) + 4) = puVar7;
        goto LAB_00456356;
      }
    }
    else if (local_28 == 0) {
      piVar8 = (int *)FUN_00423d90(0x38);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        *piVar8 = (int)piVar11;
        piVar8[10] = piVar11[0x14];
        piVar8[0xb] = piVar11[0x15];
        piVar8[0xc] = piVar11[0x16];
        piVar13 = piVar11 + 0xb;
        piVar10 = piVar8;
        for (iVar9 = 9; piVar10 = piVar10 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar10 = *piVar13;
          piVar13 = piVar13 + 1;
        }
        piVar8[0xd] = piVar11[0x17];
      }
      puVar7 = (undefined4 *)FUN_0047bb40(0xc);
      piVar10 = (int *)(param_3 + 0x5c);
      *puVar7 = piVar8;
      puVar7[1] = 0;
      puVar7[2] = *(undefined4 *)(param_3 + 100);
      if (*(int *)(param_3 + 100) == 0) {
LAB_00456353:
        piVar10[1] = (int)puVar7;
      }
      else {
        *(undefined4 **)(*(int *)(param_3 + 100) + 4) = puVar7;
      }
LAB_00456356:
      piVar10[2] = (int)puVar7;
      *piVar10 = *piVar10 + 1;
    }
    if (((piVar11 != (int *)0x0) && (local_30 != (int *)0x0)) && (piVar11 != local_30)) {
      iVar9 = FUN_004fbd40(piVar11);
      puVar7 = (undefined4 *)puVar4[iVar9];
      if (puVar7 != (undefined4 *)0x0) {
LAB_0045638e:
        cVar2 = FUN_004fbd50(piVar11,*puVar7);
        if (cVar2 == '\0') break;
        piVar11 = (int *)FUN_00423d90(0x38);
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          *piVar11 = (int)local_30;
          piVar11[10] = local_30[0x14];
          piVar11[0xb] = local_30[0x15];
          piVar11[0xc] = local_30[0x16];
          piVar10 = local_30 + 0xb;
          piVar8 = piVar11;
          for (iVar9 = 9; piVar8 = piVar8 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar8 = *piVar10;
            piVar10 = piVar10 + 1;
          }
          piVar11[0xd] = local_30[0x17];
        }
        puVar7 = (undefined4 *)FUN_0047bb40(0xc);
        piVar8 = (int *)(param_1 + 0x5c);
        *puVar7 = piVar11;
        puVar7[1] = 0;
        puVar7[2] = *(undefined4 *)(param_1 + 100);
        if (*(int *)(param_1 + 100) == 0) {
          *(undefined4 **)(param_1 + 0x60) = puVar7;
          *(undefined4 **)(param_1 + 100) = puVar7;
          *piVar8 = *piVar8 + 1;
        }
        else {
          *(undefined4 **)(*(int *)(param_1 + 100) + 4) = puVar7;
          *(undefined4 **)(param_1 + 100) = puVar7;
          *piVar8 = *piVar8 + 1;
        }
        goto LAB_00456640;
      }
LAB_004563a8:
      iVar9 = FUN_004fbd40(local_30);
      puVar7 = (undefined4 *)puVar3[iVar9];
      if (puVar7 != (undefined4 *)0x0) {
LAB_004563c7:
        cVar2 = FUN_004fbd50(local_30,*puVar7);
        if (cVar2 == '\0') goto code_r0x004563de;
        piVar8 = (int *)FUN_00423d90(0x38);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          FUN_0042d8d0();
          *piVar8 = (int)piVar11;
          piVar8[10] = piVar11[0x14];
          piVar8[0xb] = piVar11[0x15];
          piVar8[0xc] = piVar11[0x16];
          piVar13 = piVar11 + 0xb;
          piVar10 = piVar8;
          for (iVar9 = 9; piVar10 = piVar10 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar10 = *piVar13;
            piVar13 = piVar13 + 1;
          }
          piVar8[0xd] = piVar11[0x17];
        }
        puVar7 = (undefined4 *)FUN_0047bb40(0xc);
        *puVar7 = piVar8;
        puVar7[1] = 0;
        puVar7[2] = *(undefined4 *)(param_3 + 100);
        if (*(int *)(param_3 + 100) == 0) goto LAB_00456550;
        *(undefined4 **)(*(int *)(param_3 + 100) + 4) = puVar7;
        goto LAB_00456553;
      }
LAB_004564df:
      piVar8 = (int *)FUN_00423d90(0x38);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        FUN_0042d8d0();
        *piVar8 = (int)piVar11;
        piVar8[10] = piVar11[0x14];
        piVar8[0xb] = piVar11[0x15];
        piVar8[0xc] = piVar11[0x16];
        piVar13 = piVar11 + 0xb;
        piVar10 = piVar8;
        for (iVar9 = 9; piVar10 = piVar10 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar10 = *piVar13;
          piVar13 = piVar13 + 1;
        }
        piVar8[0xd] = piVar11[0x17];
      }
      puVar7 = (undefined4 *)FUN_0047bb40(0xc);
      *puVar7 = piVar8;
      puVar7[1] = 0;
      puVar7[2] = *(undefined4 *)(param_3 + 100);
      if (*(int *)(param_3 + 100) == 0) {
LAB_00456550:
        *(undefined4 **)(param_3 + 0x60) = puVar7;
      }
      else {
        *(undefined4 **)(*(int *)(param_3 + 100) + 4) = puVar7;
      }
LAB_00456553:
      *(undefined4 **)(param_3 + 100) = puVar7;
      *(int *)(param_3 + 0x5c) = *(int *)(param_3 + 0x5c) + 1;
      local_28 = 0;
    }
    if (local_24 != 0) {
      if ((*(char *)(param_1 + 0x84) != '\0') && (local_2c == *(uint *)(param_1 + 0x6c))) {
        FUN_0044e1c0(param_1 + 0xc0,param_1 + 0xe4);
      }
      FUN_00455610(param_2,local_2c);
      piVar8 = (int *)FUN_00423d90(0x38);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        FUN_0042d8d0();
        *piVar8 = (int)piVar11;
        piVar8[10] = piVar11[0x14];
        piVar8[0xb] = piVar11[0x15];
        piVar8[0xc] = piVar11[0x16];
        piVar13 = piVar11 + 0xb;
        piVar10 = piVar8;
        for (iVar9 = 9; piVar10 = piVar10 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar10 = *piVar13;
          piVar13 = piVar13 + 1;
        }
        piVar8[0xd] = piVar11[0x17];
      }
      FUN_005d0f60(piVar8);
      if ((*(char *)(param_1 + 0x84) != '\0') && (local_2c == *(uint *)(param_1 + 0x6c))) {
        iVar9 = *(int *)(param_1 + 0x70);
        puVar7 = (undefined4 *)(iVar9 + 0x54);
        puVar14 = (undefined4 *)(param_1 + 0xc0);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar14 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar14 = puVar14 + 1;
        }
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar9 + 0x78);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar9 + 0x7c);
        *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar9 + 0x80);
      }
      local_2c = local_2c + 1;
    }
LAB_00456640:
    if (local_28 != 0) {
      if ((*(char *)(param_3 + 0x84) != '\0') && (uVar12 == *(uint *)(param_3 + 0x6c))) {
        FUN_0044e1c0(param_3 + 0xc0,param_3 + 0xe4);
      }
      FUN_00455610(param_4,uVar12);
      piVar11 = (int *)FUN_00423d90(0x38);
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        FUN_0042d8d0();
        *piVar11 = (int)local_30;
        piVar11[10] = local_30[0x14];
        piVar11[0xb] = local_30[0x15];
        piVar11[0xc] = local_30[0x16];
        piVar10 = local_30 + 0xb;
        piVar8 = piVar11;
        for (iVar9 = 9; piVar8 = piVar8 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar8 = *piVar10;
          piVar10 = piVar10 + 1;
        }
        piVar11[0xd] = local_30[0x17];
      }
      FUN_005d0f60(piVar11);
      if ((*(char *)(param_3 + 0x84) != '\0') && (uVar12 == *(uint *)(param_3 + 0x6c))) {
        iVar9 = *(int *)(param_3 + 0x70);
        puVar7 = (undefined4 *)(iVar9 + 0x54);
        puVar14 = (undefined4 *)(param_3 + 0xc0);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar14 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar14 = puVar14 + 1;
        }
        *(undefined4 *)(param_3 + 0xe4) = *(undefined4 *)(iVar9 + 0x78);
        *(undefined4 *)(param_3 + 0xe8) = *(undefined4 *)(iVar9 + 0x7c);
        *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(iVar9 + 0x80);
      }
      uVar12 = uVar12 + 1;
    }
  } while( true );
  puVar7 = (undefined4 *)puVar7[2];
  if (puVar7 == (undefined4 *)0x0) goto LAB_004563a8;
  goto LAB_0045638e;
code_r0x004563de:
  puVar7 = (undefined4 *)puVar7[2];
  if (puVar7 == (undefined4 *)0x0) goto LAB_004564df;
  goto LAB_004563c7;
}


