
/* ==== FUN_005fc220 @ 005fc220 ==== 
 * signature: undefined FUN_005fc220(void)
 * body: 005fc220-005fc64a
 */

undefined4 * __thiscall FUN_005fc220(undefined4 *param_1,int param_2,CRect *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  CRect *this;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int iVar7;
  CRect *pCVar8;
  undefined4 uVar9;
  
  param_1[3] = 0x3f99999a;
  param_1[4] = 0x3f99999a;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = DAT_00658938;
  uVar9 = 0x3e99999a;
  param_1[9] = DAT_0065893c;
  param_1[10] = DAT_00658940;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar2 = FUN_004fa7b0(0,0,0x3f800000);
  FUN_0058b230(uVar2,uVar9);
  FUN_004befc0(param_3);
  *param_1 = &PTR_FUN_006146e0;
  param_1[0x14] = 0x42a00000;
  param_1[0x15] = 0;
  param_1[0x16] = 0x41c80000;
  param_1[0x13] = 0x42480000;
  param_1[0x17] = 0x42480000;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0x40f00000;
  *(undefined2 *)(param_1 + 0x21) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  iVar7 = 4;
  do {
    FUN_0058b200();
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *param_1 = &PTR_FUN_006146cc;
  puVar3 = (ushort *)thunk_FUN_00479a60(0x400);
  uVar1 = 0;
  puVar6 = puVar3;
  do {
    *puVar6 = uVar1;
    uVar1 = uVar1 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar1 < 0x200);
  iVar7 = thunk_FUN_00479a60(0x104);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    uVar2 = thunk_FUN_00479a60(0x1000);
    this = (CRect *)thunk_FUN_00479a60(0x2000);
    param_3 = this;
    if (this == (CRect *)0x0) {
      pCVar8 = (CRect *)0x0;
    }
    else {
      iVar7 = 0x200;
      do {
        CRect::CRect(this,0,0,0,0);
        this = this + 0x10;
        iVar7 = iVar7 + -1;
        pCVar8 = param_3;
      } while (iVar7 != 0);
    }
    uVar9 = thunk_FUN_00479a60(0x1800);
    iVar7 = FUN_005a7450(0x200,uVar9,0,pCVar8,uVar2,0xaa,puVar3);
  }
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  if (param_1[0x24] != 0) {
    FUN_00401960();
  }
  param_1[0x24] = iVar7;
  FUN_00588aa0(s_shadowquad_00632e2c);
  iVar7 = FUN_004799e0(0x3c);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_0059ad00();
  }
  *(undefined4 *)(iVar7 + 0x18) = 2;
  param_3 = (CRect *)**(int **)(iVar7 + 0x24);
  if (param_3 == (CRect *)0x0) {
    iVar4 = thunk_FUN_00479a60(0x18);
    if (iVar4 == 0) {
      param_3 = (CRect *)0x0;
    }
    else {
      param_3 = (CRect *)FUN_0046fec0();
    }
    FUN_00459330(0,&param_3);
  }
  *(undefined4 *)((int)param_3 + 0xc) = 1;
  param_3 = (CRect *)**(int **)(iVar7 + 0x24);
  if (param_3 == (CRect *)0x0) {
    iVar4 = thunk_FUN_00479a60(0x18);
    if (iVar4 == 0) {
      param_3 = (CRect *)0x0;
    }
    else {
      param_3 = (CRect *)FUN_0046fec0();
    }
    FUN_00459330(0,&param_3);
  }
  FUN_004f72f0(param_2);
  uVar2 = extraout_ECX;
  FUN_0041b5b0(iVar7);
  FUN_0041b0c0(uVar2);
  puVar5 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar5 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar5[6] = 3;
  }
  FUN_0045e3b0(1,0);
  FUN_0045e3b0(0,1);
  uVar2 = extraout_ECX_00;
  FUN_0041b5b0(puVar5);
  FUN_0041b0c0(uVar2);
  puVar5 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
    uVar2 = extraout_ECX_01;
  }
  else {
    FUN_00407b90();
    *puVar5 = &PTR_FUN_006088a8;
    puVar5[6] = 0;
    puVar5[7] = 1;
    uVar2 = extraout_ECX_02;
  }
  puVar5[7] = 0;
  puVar5[6] = 1;
  FUN_0041b5b0(puVar5);
  FUN_0041b0c0(uVar2);
  puVar5 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar5 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar5 + 6) = 0;
    puVar5[7] = 1;
  }
  FUN_0045e3b0(1,0);
  FUN_0045e3b0(1,0xd);
  FUN_00407b60(6,0xf,1);
  FUN_00407b60(7,0xf,5);
  uVar2 = extraout_ECX_03;
  FUN_0041b5b0(puVar5);
  FUN_0041b0c0(uVar2);
  FUN_00566b50();
  (**(code **)(*(int *)param_1[0x24] + 0x60))(0xbf800000,1);
  return param_1;
}


