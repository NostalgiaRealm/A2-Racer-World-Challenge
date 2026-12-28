
/* ==== FUN_005907d0 @ 005907d0 ==== 
 * signature: undefined FUN_005907d0(void)
 * body: 005907d0-005909fb
 */

undefined4 * __thiscall FUN_005907d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  
  iVar2 = param_2;
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  *param_1 = &PTR_FUN_0061e734;
  param_1[7] = 8;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 2;
  uVar6 = DAT_00651d7c;
  uVar7 = DAT_00651d78;
  uVar3 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
  param_1[9] = 0;
  param_1[8] = uVar3 | 1 << ((byte)uVar6 & 0x1f) & uVar7;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0061f078;
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = *(undefined4 *)(param_2 + 0x18);
  param_1[7] = *(undefined4 *)(param_2 + 0x1c);
  param_1[8] = *(undefined4 *)(param_2 + 0x20);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  if (*(int *)(param_2 + 0x28) != 0) {
    puVar4 = (undefined4 *)FUN_00423d90(0x41c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      iVar1 = *(int *)(iVar2 + 0x28);
      puVar4[1] = 0;
      *puVar4 = &PTR_FUN_00618cb0;
      DAT_00667390 = DAT_00667390 + 1;
      *puVar4 = &PTR_FUN_0061e938;
      *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar1 + 8);
      puVar4[3] = 1;
      puVar8 = (undefined4 *)(iVar1 + 0x10);
      puVar10 = puVar4 + 4;
      for (iVar9 = 0x100; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar4[0x104] = 0;
      param_2 = DAT_00666bdc;
      piVar5 = (int *)FUN_005bad90(&param_2);
      while (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x114))(puVar4);
        piVar5 = (int *)FUN_005bad90(&param_2);
      }
      FUN_005702d0();
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar8 = (undefined4 *)param_1[10];
    if (puVar8 != (undefined4 *)0x0) {
      piVar5 = puVar8 + 1;
      *piVar5 = *piVar5 + -1;
      if ((*piVar5 == 0) && (puVar8 != (undefined4 *)0x0)) {
        (**(code **)*puVar8)(1);
      }
    }
    param_1[10] = puVar4;
  }
  iVar1 = *(int *)(iVar2 + 0x3c);
  param_1[0xf] = iVar1;
  param_1[0x10] = *(undefined4 *)(iVar2 + 0x40);
  uVar6 = FUN_00423d90(iVar1 << 2);
  param_1[0xc] = uVar6;
  uVar6 = FUN_00423d90(param_1[0xf] << 2);
  param_1[0xd] = uVar6;
  uVar6 = FUN_00423d90(param_1[0xf] * 4 + 4);
  param_1[0xe] = uVar6;
  uVar7 = 0;
  if (param_1[0xf] != 0) {
    do {
      *(undefined4 *)(param_1[0xc] + uVar7 * 4) =
           *(undefined4 *)(*(int *)(iVar2 + 0x30) + uVar7 * 4);
      *(undefined4 *)(param_1[0xd] + uVar7 * 4) =
           *(undefined4 *)(*(int *)(iVar2 + 0x34) + uVar7 * 4);
      *(undefined4 *)(param_1[0xe] + uVar7 * 4) =
           *(undefined4 *)(*(int *)(iVar2 + 0x38) + uVar7 * 4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[0xf]);
  }
  uVar7 = *(uint *)(*(int *)(iVar2 + 0x38) + param_1[0xf] * 4);
  *(uint *)(param_1[0xf] * 4 + param_1[0xe]) = uVar7;
  puVar8 = (undefined4 *)FUN_00423d90(uVar7);
  param_1[0xb] = puVar8;
  puVar4 = *(undefined4 **)(iVar2 + 0x2c);
  for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  param_1[0x11] = 1;
  return param_1;
}


