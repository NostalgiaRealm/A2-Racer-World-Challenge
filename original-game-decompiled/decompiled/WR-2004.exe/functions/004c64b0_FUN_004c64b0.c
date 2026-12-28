
/* ==== FUN_004c64b0 @ 004c64b0 ==== 
 * signature: undefined FUN_004c64b0(void)
 * body: 004c64b0-004c6948
 */

/* WARNING: Removing unreachable block (ram,0x004c66b4) */
/* WARNING: Removing unreachable block (ram,0x004c6591) */
/* WARNING: Removing unreachable block (ram,0x004c6506) */
/* WARNING: Removing unreachable block (ram,0x004c6652) */
/* WARNING: Removing unreachable block (ram,0x004c67ac) */

void __thiscall FUN_004c64b0(int param_1,int param_2)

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
  
  puVar1 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar1 = &PTR_FUN_006088a8;
    puVar1[6] = 0;
    puVar1[7] = 1;
    puVar1[1] = puVar1[1] + 1;
  }
  puVar1[7] = 0;
  puVar1[6] = 1;
  puVar2 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar2 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[7] = 1;
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_0045e3b0(1,0);
  FUN_00407b60(6,0xf,1);
  FUN_00407b60(7,0xf,5);
  FUN_0045e3b0(0,0xd);
  puVar2[7] = 0;
  FUN_00475d20(s_bitmaps_006321d8);
  FUN_00475d20(s_skidtexture_tga_00636db0);
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar3 = thunk_FUN_00479a60(0x10);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004b92b0();
    }
    FUN_0041b330(uVar4);
  }
  uVar4 = FUN_004804f0(local_8,local_10,local_c);
  piVar5 = (int *)FUN_004883f0(uVar4);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  local_8[0] = (**(code **)(*piVar5 + 0x30))();
  local_8[1] = 0;
  *(float *)(param_1 + 0x50) = (float)local_8[0];
  iVar3 = FUN_004799e0(0x3c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0059ad00();
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  *(undefined4 *)(iVar3 + 0x18) = 2;
  param_2 = **(int **)(iVar3 + 0x24);
  if (param_2 == 0) {
    iVar6 = thunk_FUN_00479a60(0x18);
    if (iVar6 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_0046fec0();
    }
    FUN_00459330(0,&param_2);
  }
  *(undefined4 *)(param_2 + 0xc) = 1;
  param_2 = **(int **)(iVar3 + 0x24);
  if (param_2 == 0) {
    iVar6 = thunk_FUN_00479a60(0x18);
    if (iVar6 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_0046fec0();
    }
    FUN_00459330(0,&param_2);
  }
  FUN_004f72f0(piVar5);
  puVar7 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar7 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar7[6] = 3;
    puVar7[1] = puVar7[1] + 1;
  }
  FUN_0045e3b0(1,0);
  FUN_0045e3b0(0,1);
  puVar8 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    puVar8[6] = 0xbf800000;
    *puVar8 = &PTR_FUN_0060d4fc;
    FUN_004c6980(0);
    FUN_004c69b0(0);
    FUN_0045e3b0(1,2);
    FUN_00407b60(0xff,0xff,3);
    puVar8[1] = puVar8[1] + 1;
  }
  FUN_004c69b0(0);
  FUN_0045e3b0(0,0);
  FUN_0045e3b0(0,1);
  iVar6 = thunk_FUN_00479a60(0x118);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0057e1a0();
  }
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x38) = iVar6;
  FUN_00588aa0(s_SkidRoot_00636da4);
  uVar4 = extraout_ECX;
  FUN_0041b5b0(puVar1);
  FUN_0041b0c0(uVar4);
  uVar4 = extraout_ECX_00;
  FUN_0041b5b0(puVar2);
  FUN_0041b0c0(uVar4);
  FUN_00486270(iVar3);
  FUN_00486270(puVar7);
  FUN_00486270(puVar8);
  FUN_00566b50();
  (**(code **)(**(int **)(param_1 + 0x38) + 0x60))(0xbf800000,1);
  uVar4 = FUN_004c6ec0(0);
  FUN_004f72f0(uVar4);
  if (puVar8 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  FUN_0048ba30();
  FUN_0048ba30();
  FUN_0048ba30();
  FUN_0048ba30();
  FUN_0048ba30();
  return;
}


