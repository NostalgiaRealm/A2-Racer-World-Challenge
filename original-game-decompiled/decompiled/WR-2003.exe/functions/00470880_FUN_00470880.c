
/* ==== FUN_00470880 @ 00470880 ==== 
 * signature: undefined FUN_00470880(void)
 * body: 00470880-00470b10
 */

void __thiscall FUN_00470880(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  uint local_4;
  
  local_4 = 0;
  if (*(int *)(param_3 + 0xf0) == 0) {
    return;
  }
LAB_004708a3:
  uVar4 = local_4;
  piVar1 = *(int **)(*(int *)(param_3 + 0xe8) + local_4 * 4);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00666f00) {
        puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))();
        goto joined_r0x004708df;
      }
    }
  }
  goto LAB_00470af4;
joined_r0x004708df:
  if (puVar3 == (undefined4 *)0x0) goto LAB_004708ef;
  if (puVar3 == &DAT_00666f00) {
    bVar2 = 1;
    goto LAB_004708f1;
  }
  puVar3 = (undefined4 *)puVar3[1];
  goto joined_r0x004708df;
LAB_004708ef:
  bVar2 = 0;
LAB_004708f1:
  uVar4 = -(uint)bVar2 & (uint)piVar1;
  FUN_0048b9d0(auStack_10,uVar4);
  FUN_0048bb40(auStack_14,uVar4);
  iVar5 = FUN_0047bb40(0x20);
  if (iVar5 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00478c00(auStack_10,auStack_14);
  }
  FUN_004780a0();
  FUN_004780a0();
  puVar16 = auStack_8;
  puVar14 = &DAT_0063f8bc;
  puVar12 = &DAT_0063ab3c;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar12,puVar14);
  FUN_0047b470(puVar16);
  iVar5 = FUN_0049db10(auStack_8);
  iVar6 = FUN_005587e1(iVar5,0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                       &CDaviMenuControlType::RTTI_Type_Descriptor,0);
  if (iVar6 == 0) {
    if (iVar5 == 0) {
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    else {
      uVar7 = *(undefined4 *)(param_4 + 8);
      uVar11 = *(undefined4 *)(param_1 + 0x24);
      puVar13 = puVar3;
      uVar15 = uVar11;
      FUN_0041b670(uVar4);
      iVar5 = FUN_004a6d60(uVar11,puVar13,uVar15,uVar7);
      if (iVar5 != 0) {
        FUN_0049de60(iVar5);
      }
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    FUN_00470880(param_2,uVar4,param_4);
  }
  else {
    puVar16 = auStack_c;
    puVar14 = &DAT_006633a4;
    puVar12 = &DAT_0063f5c0;
    FUN_00479ef0(s_General_0063a020);
    FUN_0047a670(puVar12,puVar14);
    FUN_0047b470(puVar16);
    iVar5 = FUN_00423d90(0x1c);
    if (iVar5 == 0) {
      uVar7 = 0;
    }
    else {
      uVar11 = extraout_ECX;
      FUN_00478090(auStack_c);
      uVar7 = extraout_ECX_00;
      FUN_0041b670(uVar4);
      uVar7 = FUN_00470380(param_2,uVar7,puVar3,iVar6,uVar11);
    }
    uVar8 = (uint)*(ushort *)(param_1 + 0x2c);
    if ((uint)*(ushort *)(param_1 + 0x2e) < uVar8 + 1) {
      uVar9 = uVar8;
      if (*(ushort *)(param_1 + 0x2c) < 2) {
        uVar9 = 1;
      }
      uVar10 = uVar9 + uVar8;
      if ((uint)DAT_0063fdc4 < uVar9 + uVar8) {
        uVar10 = (uint)DAT_0063fdc4;
      }
      FUN_0048de20(uVar10);
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar7;
    }
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
    FUN_00470880(uVar7,uVar4,param_4);
    FUN_004780a0();
  }
  FUN_004780a0();
  uVar4 = local_4;
LAB_00470af4:
  local_4 = uVar4 + 1;
  if (*(uint *)(param_3 + 0xf0) <= local_4) {
    return;
  }
  goto LAB_004708a3;
}


