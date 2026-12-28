
/* ==== FUN_004ca1b0 @ 004ca1b0 ==== 
 * signature: undefined FUN_004ca1b0(void)
 * body: 004ca1b0-004ca648
 */

/* WARNING: Removing unreachable block (ram,0x004ca3b4) */
/* WARNING: Removing unreachable block (ram,0x004ca291) */
/* WARNING: Removing unreachable block (ram,0x004ca206) */
/* WARNING: Removing unreachable block (ram,0x004ca352) */
/* WARNING: Removing unreachable block (ram,0x004ca4ac) */

void __thiscall FUN_004ca1b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8 [2];
  
  puVar1 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar1 = &PTR_FUN_006148a0;
    puVar1[6] = 0;
    puVar1[7] = 1;
    puVar1[1] = puVar1[1] + 1;
  }
  puVar1[7] = 0;
  puVar1[6] = 1;
  puVar2 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar2 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[7] = 1;
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_00407c60(1,0);
  FUN_00407c30(6,0xf,1);
  FUN_00407c30(7,0xf,5);
  FUN_00407c60(0,0xd);
  puVar2[7] = 0;
  FUN_00477f50(s_bitmaps_006404d8);
  FUN_00477f50(s_skidtexture_tga_00645184);
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar3 = FUN_00423d90(0x10);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004bc860();
    }
    FUN_0041bb00(uVar4);
  }
  uVar4 = FUN_00482570(local_8,local_10,local_c);
  piVar5 = (int *)FUN_0048a460(uVar4);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  local_8[0] = (**(code **)(*piVar5 + 0x30))();
  local_8[1] = 0;
  *(float *)(param_1 + 0x50) = (float)local_8[0];
  iVar3 = FUN_0047bb40(0x3c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005a1dc0();
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  *(undefined4 *)(iVar3 + 0x18) = 2;
  param_2 = **(int **)(iVar3 + 0x24);
  if (param_2 == 0) {
    iVar6 = FUN_00423d90(0x18);
    if (iVar6 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_00471d80();
    }
    FUN_0045ba20(0,&param_2);
  }
  *(undefined4 *)(param_2 + 0xc) = 1;
  param_2 = **(int **)(iVar3 + 0x24);
  if (param_2 == 0) {
    iVar6 = FUN_00423d90(0x18);
    if (iVar6 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_00471d80();
    }
    FUN_0045ba20(0,&param_2);
  }
  FUN_004e1fd0(piVar5);
  puVar7 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar7 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar7[6] = 3;
    puVar7[1] = puVar7[1] + 1;
  }
  FUN_00407c60(1,0);
  FUN_00407c60(0,1);
  puVar8 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    puVar8[6] = 0xbf800000;
    *puVar8 = &PTR_FUN_00619508;
    FUN_004ca660(0);
    FUN_004ca690(0);
    FUN_00407c60(1,2);
    FUN_00407c30(0xff,0xff,3);
    puVar8[1] = puVar8[1] + 1;
  }
  FUN_004ca690(0);
  FUN_00407c60(0,0);
  FUN_00407c60(0,1);
  iVar6 = FUN_00423d90(0x118);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_00583ce0();
  }
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x38) = iVar6;
  FUN_0058f710(s_SkidRoot_00645178);
  uVar4 = extraout_ECX;
  FUN_0041b670(puVar1);
  FUN_0041b6b0(uVar4);
  uVar4 = extraout_ECX_00;
  FUN_0041b670(puVar2);
  FUN_0041b6b0(uVar4);
  FUN_004882e0(iVar3);
  FUN_004882e0(puVar7);
  FUN_004882e0(puVar8);
  FUN_0056c210();
  (**(code **)(**(int **)(param_1 + 0x38) + 0x60))(0xbf800000,1);
  uVar4 = FUN_004cabe0(0);
  FUN_004e1fd0(uVar4);
  if (puVar8 != (undefined4 *)0x0) {
    FUN_004019a0();
  }
  FUN_004fbcc0();
  FUN_004fbcc0();
  FUN_004fbcc0();
  FUN_004fbcc0();
  FUN_004fbcc0();
  return;
}


