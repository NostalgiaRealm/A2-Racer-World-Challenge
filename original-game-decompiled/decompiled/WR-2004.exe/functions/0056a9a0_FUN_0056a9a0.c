
/* ==== FUN_0056a9a0 @ 0056a9a0 ==== 
 * signature: undefined FUN_0056a9a0(void)
 * body: 0056a9a0-0056ae4b
 */

undefined1 * __thiscall FUN_0056a9a0(int *param_1,int *param_2)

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
  undefined1 local_42d [5];
  int local_428 [3];
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  uint local_410;
  undefined4 local_40c;
  undefined1 local_408 [4];
  undefined1 local_404 [1016];
  int *piStack_c;
  
  puStack_454 = local_42d;
  local_410 = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760 |
              1 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
  piStack_458 = local_428;
  puVar14 = local_408;
  puVar7 = local_404;
  local_414 = 8;
  local_418 = 0;
  local_41c = 0;
  local_428[2] = 0;
  local_428[1] = 0;
  local_428[0] = 2;
  local_40c = 0;
  cVar2 = (**(code **)(*param_1 + 0xc))(param_2,puVar7,puVar14);
  if (cVar2 == '\0') {
    return (undefined1 *)0x0;
  }
  if ((((piStack_c == (int *)0x0) || (*(int *)piStack_c[0xc] != param_1[1])) ||
      (*(int *)piStack_c[0xd] != param_1[2])) ||
     ((piStack_c[8] != param_1[9] || (piStack_c[9] != param_1[10])))) {
    iVar11 = thunk_FUN_00479a60(0x48);
    if (iVar11 == 0) {
      piStack_458 = (int *)0x0;
    }
    else {
      piStack_458 = (int *)FUN_00589d80(param_1[1],param_1[2],param_1 + 3,1);
    }
  }
  else {
    piStack_458 = piStack_c;
  }
  if ((param_1[9] == DAT_00658448) && (param_1[10] == DAT_0065844c)) {
    (**(code **)(*param_2 + 8))(&local_414,param_1[0xc] << 2);
    iVar11 = param_1[0xc];
    if (iVar11 != 0) {
      puVar3 = (undefined1 *)((int)&local_41c + 2);
      do {
        uVar1 = puVar3[-2];
        puVar3[-2] = *puVar3;
        *puVar3 = uVar1;
        puVar3[1] = 0xff;
        puVar3 = puVar3 + 4;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x41c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
      puVar3 = puVar7;
    }
    else {
      *puVar4 = &PTR_FUN_0060cca4;
      puVar4[1] = 0;
      DAT_00658ce0 = DAT_00658ce0 + 1;
      *puVar4 = &PTR_FUN_00612814;
      FUN_00401000(puVar4 + 4,4,0x100,FUN_005af350);
      *puVar4 = &PTR_FUN_00612a20;
      *(undefined1 *)(puVar4 + 2) = 0;
      puVar4[3] = 1;
      puVar12 = &local_41c;
      puVar15 = puVar4 + 4;
      for (iVar11 = 0x100; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      }
      puVar4[0x104] = 0;
      FUN_00589480();
      FUN_0056ae60();
      param_1 = piStack_458;
      puVar3 = puVar7;
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar7 = puVar3;
    if (*(int *)(puVar3 + 0x28) != 0) {
      FUN_00401960();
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
    pbVar5 = (byte *)thunk_FUN_00479a60(iVar11);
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
    thunk_FUN_00479b20(pbVar5);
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
    uVar16 = 0;
    if (((uint)piVar13 & 3) == 0) {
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
  if (((param_1[9] == DAT_00658428) && (param_1[10] == DAT_0065842c)) ||
     ((param_1[9] == DAT_0065880c && (param_1[10] == DAT_00658810)))) {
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


