
/* ==== FUN_005a3ff0 @ 005a3ff0 ==== 
 * signature: undefined FUN_005a3ff0(void)
 * body: 005a3ff0-005a42d0
 */

int __thiscall FUN_005a3ff0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 local_2d [5];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  local_8 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74 |
            1 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
  local_c = 8;
  local_10 = (int *)0x0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 2;
  local_4 = 0;
  cVar3 = (**(code **)(*param_1 + 0xc))(param_2,local_24,local_28,&local_20,local_2d);
  if (cVar3 == '\0') {
    return 0;
  }
  uVar7 = (uint)*(byte *)(param_1 + 6) * (uint)*(ushort *)((int)param_1 + 0x12);
  if (*(byte *)(param_1 + 6) == 0) {
    if (*(char *)((int)param_1 + 0x16) != '\x04') {
      return 0;
    }
    uVar7 = (uint)(*(ushort *)((int)param_1 + 0x12) >> 1);
  }
  if (*(char *)((int)param_1 + 5) == '\0') {
    if (*(char *)((int)param_1 + 0x1a) != '\0') {
      return 0;
    }
  }
  else {
    if (0x3fff < *(ushort *)((int)param_1 + 10) + 1 + (uint)*(ushort *)(param_1 + 2)) {
      return 0;
    }
    FUN_005a3ab0(param_2);
  }
  if ((((local_c == 0) || (**(uint **)(local_c + 0x30) != (uint)*(ushort *)((int)param_1 + 0x12)))
      || (**(uint **)(local_c + 0x34) != (uint)*(ushort *)(param_1 + 5))) ||
     ((*(int *)(local_c + 0x20) != param_1[0xe] || (*(int *)(local_c + 0x24) != param_1[0xf])))) {
    iVar6 = FUN_00423d90(0x48);
    if (iVar6 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_00590a00(*(undefined2 *)((int)param_1 + 0x12),(short)param_1[5],param_1 + 8,1);
    }
  }
  iVar6 = local_c;
  if (*(char *)((int)param_1 + 0x1a) != '\0') {
    puVar4 = (undefined4 *)FUN_00423d90(0x41c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)param_1[0x13];
      uVar2 = *(undefined1 *)((int)param_1 + 0x19);
      *puVar4 = &PTR_FUN_00618cb0;
      puVar4[1] = 0;
      DAT_00667390 = DAT_00667390 + 1;
      *puVar4 = &PTR_FUN_0061e938;
      *(undefined1 *)(puVar4 + 2) = uVar2;
      puVar4[3] = 1;
      puVar10 = puVar4 + 4;
      for (iVar6 = 0x100; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar4[0x104] = 0;
      FUN_005900f0();
      FUN_005702d0();
      iVar6 = local_c;
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar9 = *(undefined4 **)(iVar6 + 0x28);
    if (puVar9 != (undefined4 *)0x0) {
      piVar1 = puVar9 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar9 != (undefined4 *)0x0)) {
        (**(code **)*puVar9)(1);
      }
    }
    *(undefined4 **)(iVar6 + 0x28) = puVar4;
  }
  if ((uint)param_1[0x10] < uVar7) {
    param_1[0x10] = uVar7;
    FUN_00423dd0(param_1[0x11]);
    iVar5 = FUN_00423d90(param_1[0x10]);
    param_1[0x11] = iVar5;
  }
  uVar8 = *(int *)(iVar6 + 0x40) * **(uint **)(iVar6 + 0x30);
  iVar5 = **(int **)(iVar6 + 0x38) + *(int *)(iVar6 + 0x2c);
  if (uVar8 == 0) {
    uVar8 = **(uint **)(iVar6 + 0x30) >> 1;
  }
  if (*(char *)((int)param_1 + 0x1b) != '\0') {
    iVar5 = iVar5 + (*(ushort *)(param_1 + 5) - 1) * uVar8;
    uVar8 = -uVar8;
  }
  if ((char)param_1[7] == '\0') {
    uVar11 = 0;
    if ((short)param_1[5] != 0) {
      do {
        (**(code **)(*local_10 + 8))(param_1[0x11],uVar7);
        (*(code *)param_1[0x14])(param_1[0x11],iVar5);
        iVar5 = iVar5 + uVar8;
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(param_1 + 5));
    }
  }
  else {
    uVar7 = 0;
    if ((short)param_1[5] != 0) {
      do {
        FUN_005a3740(local_10,param_1[0x11]);
        (*(code *)param_1[0x14])(param_1[0x11],iVar5);
        iVar5 = iVar5 + uVar8;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(param_1 + 5));
      return local_c;
    }
  }
  return local_c;
}


