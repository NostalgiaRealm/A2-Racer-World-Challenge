
/* ==== FUN_0046e970 @ 0046e970 ==== 
 * signature: undefined FUN_0046e970(void)
 * body: 0046e970-0046ec3a
 */

void __thiscall FUN_0046e970(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  int iStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  uint local_4;
  
  local_4 = 0;
  if (*(int *)(param_3 + 0xf0) == 0) {
    return;
  }
LAB_0046e993:
  uVar4 = local_4;
  piVar1 = *(int **)(*(int *)(param_3 + 0xe8) + local_4 * 4);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658890) {
        puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))();
        goto joined_r0x0046e9cf;
      }
    }
  }
  goto LAB_0046ec1e;
joined_r0x0046e9cf:
  if (puVar3 == (undefined4 *)0x0) goto LAB_0046e9df;
  if (puVar3 == &DAT_00658890) {
    bVar2 = 1;
    goto LAB_0046e9e1;
  }
  puVar3 = (undefined4 *)puVar3[1];
  goto joined_r0x0046e9cf;
LAB_0046e9df:
  bVar2 = 0;
LAB_0046e9e1:
  uVar4 = -(uint)bVar2 & (uint)piVar1;
  FUN_00489760(auStack_14,uVar4);
  FUN_004898b0(auStack_18,uVar4);
  iVar5 = FUN_004799e0(0x20);
  if (iVar5 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00476930(auStack_14,auStack_18);
  }
  FUN_00475e70();
  FUN_00475e70();
  puVar15 = auStack_8;
  puVar13 = &DAT_00631614;
  puVar12 = &DAT_0062ca8c;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(puVar12,puVar13);
  FUN_00479110(puVar15);
  iVar5 = FUN_0049b400(auStack_8);
  iVar6 = FUN_00552c91(iVar5,0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                       &CDaviMenuControlType::RTTI_Type_Descriptor,0);
  if (iVar6 == 0) {
    if (iVar5 == 0) {
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    else {
      uVar16 = *(undefined4 *)(param_4 + 8);
      uVar11 = *(undefined4 *)(param_1 + 0x24);
      puVar7 = puVar3;
      uVar14 = uVar11;
      FUN_0041b5b0(uVar4);
      iVar5 = FUN_004a4820(uVar11,puVar7,uVar14,uVar16);
      if (iVar5 != 0) {
        FUN_0049b750(iVar5);
      }
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    FUN_0046e970(param_2,uVar4,param_4);
  }
  else {
    puVar15 = auStack_c;
    puVar13 = &DAT_00654ebc;
    puVar12 = &DAT_00631330;
    FUN_00477bd0(s_General_0062bfa8);
    FUN_00478330(puVar12,puVar13);
    FUN_00479110(puVar15);
    puVar7 = (undefined4 *)thunk_FUN_00479a60(0x1c);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      FUN_00475e60(auStack_c);
      FUN_0041b5b0(uVar4);
      *puVar7 = &PTR_FUN_00608338;
      puVar7[1] = iStack_1c;
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      puVar7[2] = puVar3;
      puVar7[3] = iVar6;
      FUN_00475e60(auStack_10);
      puVar7[5] = 0;
      puVar7[6] = param_2;
      *puVar7 = &PTR_FUN_0060b4e4;
      if (iStack_1c != 0) {
        FUN_00401960();
      }
      FUN_00475e70();
    }
    uVar8 = (uint)*(ushort *)(param_1 + 0x2c);
    if ((uint)*(ushort *)(param_1 + 0x2e) < uVar8 + 1) {
      uVar10 = uVar8;
      if (uVar8 < 2) {
        uVar10 = 1;
      }
      uVar9 = uVar8 + uVar10;
      if ((uint)DAT_00631b00 < uVar8 + uVar10) {
        uVar9 = (uint)DAT_00631b00;
      }
      FUN_0048bc30(uVar9);
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar7;
    }
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
    FUN_0046e970(puVar7,uVar4,param_4);
    FUN_00475e70();
  }
  FUN_00475e70();
  uVar4 = local_4;
LAB_0046ec1e:
  local_4 = uVar4 + 1;
  if (*(uint *)(param_3 + 0xf0) <= local_4) {
    return;
  }
  goto LAB_0046e993;
}


