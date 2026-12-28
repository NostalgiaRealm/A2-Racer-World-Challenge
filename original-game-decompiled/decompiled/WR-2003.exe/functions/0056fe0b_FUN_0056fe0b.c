
/* ==== FUN_0056fe0b @ 0056fe0b ==== 
 * signature: undefined FUN_0056fe0b(void)
 * body: 0056fe0b-0056fe0f
 */

undefined1 * __thiscall FUN_0056fe0b(int *param_1,int *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  int *piStack_458;
  undefined1 *puStack_454;
  uint uVar16;
  undefined1 auStack_42d [5];
  int aiStack_428 [3];
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  uint uStack_410;
  undefined4 uStack_40c;
  undefined1 auStack_408 [4];
  undefined1 auStack_404 [1016];
  int *piStack_c;
  
  puStack_454 = auStack_42d;
  uStack_410 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74 |
               1 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
  piStack_458 = aiStack_428;
  puVar14 = auStack_408;
  puVar7 = auStack_404;
  uStack_414 = 8;
  uStack_418 = 0;
  uStack_41c = 0;
  aiStack_428[2] = 0;
  aiStack_428[1] = 0;
  aiStack_428[0] = 2;
  uStack_40c = 0;
  cVar2 = (**(code **)(*param_1 + 0xc))(param_2,puVar7,puVar14);
  if (cVar2 == '\0') {
    return (undefined1 *)0x0;
  }
  if ((((piStack_c == (int *)0x0) || (*(int *)piStack_c[0xc] != param_1[1])) ||
      (*(int *)piStack_c[0xd] != param_1[2])) ||
     ((piStack_c[8] != param_1[9] || (piStack_c[9] != param_1[10])))) {
    iVar11 = FUN_00423d90(0x48);
    if (iVar11 == 0) {
      piStack_458 = (int *)0x0;
    }
    else {
      piStack_458 = (int *)FUN_00590a00(param_1[1],param_1[2],param_1 + 3,1);
    }
  }
  else {
    piStack_458 = piStack_c;
  }
  if ((param_1[9] == DAT_00666a70) && (param_1[10] == DAT_00666a74)) {
    (**(code **)(*param_2 + 8))(&uStack_414,param_1[0xc] << 2);
    iVar11 = param_1[0xc];
    if (iVar11 != 0) {
      puVar3 = (undefined1 *)((int)&uStack_41c + 2);
      do {
        uVar1 = puVar3[-2];
        puVar3[-2] = *puVar3;
        *puVar3 = uVar1;
        puVar3[1] = 0xff;
        puVar3 = puVar3 + 4;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    puVar4 = (undefined4 *)FUN_00423d90(0x41c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
      puVar3 = puVar7;
    }
    else {
      *puVar4 = &PTR_FUN_00618cb0;
      puVar4[1] = 0;
      DAT_00667390 = DAT_00667390 + 1;
      *puVar4 = &PTR_FUN_0061e734;
      FUN_00401000(puVar4 + 4,4,0x100,FUN_0042d8d0);
      *puVar4 = &PTR_FUN_0061e938;
      *(undefined1 *)(puVar4 + 2) = 0;
      puVar4[3] = 1;
      puVar12 = &uStack_41c;
      puVar15 = puVar4 + 4;
      for (iVar11 = 0x100; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      }
      puVar4[0x104] = 0;
      FUN_005900f0();
      FUN_005702d0();
      param_1 = piStack_458;
      puVar3 = puVar7;
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar7 = puVar3;
    if (*(int *)(puVar3 + 0x28) != 0) {
      FUN_004019a0();
    }
    *(undefined4 **)(puVar3 + 0x28) = puVar4;
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_1[0xc] << 2,1);
  }
  iVar11 = param_1[0xd] + param_1[0xc] * -4 + -0x36;
  if (0 < iVar11) {
    (**(code **)(*param_2 + 0x10))(iVar11,1);
  }
  uVar16 = param_1[1];
  piVar13 = (int *)(**(int **)(puVar7 + 0x30) * *(int *)(puVar7 + 0x40));
  if (*(ushort *)(param_1 + 0xb) == 4) {
    puStack_454 = (undefined1 *)((uVar16 >> 1) + (uVar16 & 1));
    if (((uint)puStack_454 & 3) == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = 4 - ((uint)puStack_454 & 3);
    }
    iVar11 = (int)puStack_454 + iVar11;
    pbVar5 = (byte *)FUN_00423d90(iVar11);
    if ((char)param_1[0xe] == '\0') {
      pbVar10 = (byte *)(**(int **)(puVar7 + 0x38) + *(int *)(puVar7 + 0x2c));
    }
    else {
      pbVar10 = (byte *)((**(int **)(puVar7 + 0x34) + -1) * (int)piVar13 + **(int **)(puVar7 + 0x38)
                        + *(int *)(puVar7 + 0x2c));
      piVar13 = (int *)-(int)piVar13;
    }
    uVar16 = 0;
    piStack_458 = piVar13;
    if (param_1[2] != 0) {
      do {
        (**(code **)(*param_2 + 8))(pbVar5,iVar11);
        pbVar6 = pbVar10;
        pbVar8 = pbVar5;
        for (puVar14 = puStack_454; puVar14 != (undefined1 *)0x0;
            puVar14 = (undefined1 *)((int)puVar14 - 1)) {
          *pbVar6 = *pbVar8 >> 4;
          pbVar6[1] = *pbVar8 & 0xf;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 1;
        }
        uVar16 = uVar16 + 1;
        pbVar10 = pbVar10 + (int)piStack_458;
      } while (uVar16 < (uint)param_1[2]);
    }
    FUN_00423dd0(pbVar5);
  }
  else if ((char)param_1[0xe] == '\0') {
    if (((uint)piVar13 & 3) == 0) {
      (**(code **)(*param_2 + 8))
                (**(int **)(puVar7 + 0x38) + *(int *)(puVar7 + 0x2c),
                 (*(ushort *)(param_1 + 0xb) * uVar16 + 0x1f >> 3 & 0x1ffffffc) * param_1[2]);
    }
    else {
      puStack_454 = (undefined1 *)(4 - ((uint)piVar13 & 3));
      iVar11 = **(int **)(puVar7 + 0x38) + *(int *)(puVar7 + 0x2c);
      piStack_458 = (int *)0x0;
      if (param_1[2] != 0) {
        do {
          (**(code **)(*param_2 + 8))(iVar11,piVar13);
          (**(code **)(*param_2 + 8))(&piStack_458,puVar14);
          piStack_458 = (int *)((int)piStack_458 + 1);
          iVar11 = iVar11 + (int)piVar13;
        } while (piStack_458 < (int *)param_1[2]);
      }
    }
  }
  else {
    iVar11 = (param_1[2] + -1) * (int)piVar13 + **(int **)(puVar7 + 0x38) + *(int *)(puVar7 + 0x2c);
    if (((uint)piVar13 & 3) == 0) {
      uVar16 = 0;
      if (param_1[2] != 0) {
        do {
          (**(code **)(*param_2 + 8))(iVar11,piVar13);
          iVar11 = iVar11 - (int)piVar13;
          uVar16 = uVar16 + 1;
        } while (uVar16 < (uint)param_1[2]);
      }
    }
    else {
      puStack_454 = (undefined1 *)(4 - ((uint)piVar13 & 3));
      uVar16 = 0;
      if (param_1[2] != 0) {
        do {
          (**(code **)(*param_2 + 8))(iVar11,piVar13);
          (**(code **)(*param_2 + 8))(&piStack_458,uVar16);
          iVar11 = iVar11 - (int)piVar13;
          uVar16 = uVar16 + 1;
        } while (uVar16 < (uint)param_1[2]);
      }
    }
  }
  if (((param_1[9] == DAT_00666a50) && (param_1[10] == DAT_00666a54)) ||
     ((param_1[9] == DAT_00666e70 && (param_1[10] == DAT_00666e74)))) {
    iVar11 = *(int *)(puVar7 + 0x40);
    puVar14 = (undefined1 *)(**(int **)(puVar7 + 0x38) + *(int *)(puVar7 + 0x2c));
    for (iVar9 = param_1[1] * param_1[2]; iVar9 != 0; iVar9 = iVar9 + -1) {
      uVar1 = *puVar14;
      *puVar14 = puVar14[2];
      puVar14[2] = uVar1;
      puVar14 = puVar14 + iVar11;
    }
  }
  return puVar7;
}


