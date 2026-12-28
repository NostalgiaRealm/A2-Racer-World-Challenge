
/* ==== FUN_00402100 @ 00402100 ==== 
 * signature: undefined FUN_00402100(void)
 * body: 00402100-00402497
 */

void __thiscall FUN_00402100(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 auStack_c [8];
  int iStack_4;
  
  piVar6 = param_1 + 0x2f;
  uVar3 = 0;
  if (param_1[0x2f] != 0) {
    uVar3 = *(undefined4 *)(param_1[0x2f] + 8);
  }
  iVar2 = FUN_00552c91(uVar3,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  uVar3 = (**(code **)(*param_1 + 0x44))();
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  iVar4 = FUN_00479a60(0x14);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0054ba60(*(undefined4 *)(param_2 + 0x28));
  }
  *(undefined4 *)(param_2 + 4) = uVar3;
  iVar4 = FUN_00479a60(0x14);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0054bbd0(*(undefined4 *)(param_2 + 0x28));
  }
  *(undefined4 *)(param_2 + 8) = uVar3;
  iVar4 = FUN_00479a60(0x5c);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0054bd70(*(undefined4 *)(param_1[10] + 0x60),param_1[0xd]);
  }
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  iVar4 = FUN_00479a60(0xf0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00408150(*(undefined4 *)(*piVar6 + 8));
  }
  *(undefined4 *)(param_2 + 0x14) = uVar3;
  puVar5 = (undefined4 *)FUN_00479a60(0x38);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar4 = *(int *)(*piVar6 + 8);
    FUN_0054ba10(&DAT_00654de8);
    puVar5[4] = param_1 + 0x30;
    uVar3 = 0;
    if (iVar4 != 0) {
      FUN_00479c40();
      uVar3 = *(undefined4 *)(iVar4 + 4);
    }
    FUN_0041b5b0(uVar3);
    puVar5[6] = 0;
    *(undefined1 *)(puVar5 + 7) = 0;
    *(undefined1 *)((int)puVar5 + 0x1d) = 1;
    FUN_004024a0(0xbf800000);
    puVar5[0xc] = 0;
    puVar5[0xd] = 2;
    *puVar5 = &PTR_FUN_00608574;
  }
  *(undefined4 **)(param_2 + 0x18) = puVar5;
  puVar5 = (undefined4 *)FUN_00479a60(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar3 = *(undefined4 *)(*piVar6 + 8);
    FUN_0054b050();
    *puVar5 = &PTR_FUN_00608544;
    FUN_0054af80(uVar3);
  }
  *(undefined4 **)(param_2 + 0x1c) = puVar5;
  iVar4 = FUN_00479a60(0x10c);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0040ed00(*(undefined4 *)(*piVar6 + 8),param_1[0x31],param_4);
  }
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0040b040(iVar2);
  }
  *(undefined4 *)(param_2 + 0x24) = uVar3;
  if (piVar6 != (int *)(param_2 + 0x30)) {
    iVar4 = *piVar6;
    if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) {
      iVar4 = 0;
    }
    FUN_0041b330(iVar4);
  }
  FUN_00475eb0(*(int *)(*piVar6 + 8) + 0x268);
  (**(code **)(**(int **)(param_2 + 8) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  (**(code **)(**(int **)(param_2 + 4) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  (**(code **)(**(int **)(param_2 + 0xc) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  (**(code **)(**(int **)(param_2 + 0x18) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  iStack_4 = 1;
  do {
    FUN_00475330(auStack_c,s_Marker_Nr_d_Status_Nif_0062b664,iStack_4);
    puVar8 = auStack_c;
    FUN_0040d4b0(puVar8);
    cVar1 = FUN_0040c7e0(puVar8);
    if (cVar1 != '\0') {
      FUN_0040d4b0();
      iVar4 = FUN_0040c850(auStack_c);
      if (iVar4 == 0) {
        uVar3 = CRect::CRect((CRect *)&stack0xffffffe0,0x3f800000,0,0,0x3f800000);
        FUN_0040c600(auStack_c,uVar3);
      }
    }
    FUN_00475e70();
    iStack_4 = iStack_4 + 1;
  } while (iStack_4 < 0xb);
  *(undefined1 *)(*(int *)(param_2 + 0x24) + 0x1c) = 1;
  FUN_00477bd0(*(int *)(param_2 + 0x34) + 6);
  piVar6 = (int *)FUN_00478850(auStack_c,s_StandardCam_0062b64c,s_camDefault_0062b658);
  uVar3 = FUN_00477bd0(*piVar6 + 6);
  FUN_00475e70();
  piVar6 = (int *)FUN_00478850(auStack_c,s_BumberCam_0062b640,s_camDefault_0062b658);
  uVar7 = FUN_00477bd0(*piVar6 + 6);
  FUN_00475e70();
  (**(code **)(**(int **)(param_2 + 0x14) + 0x28))(uVar3);
  (**(code **)(**(int **)(param_2 + 0x1c) + 0x28))(uVar7);
  (**(code **)(**(int **)(param_2 + 0x20) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar5 = *(undefined4 **)(param_2 + 0x38);
  if ((puVar5 != (undefined4 *)0x0) && (iVar4 = puVar5[1], puVar5[1] = iVar4 + -1, iVar4 + -1 == 0))
  {
    puVar5[1] = 0xffffffff;
    (**(code **)*puVar5)(1);
  }
  *(int *)(param_2 + 0x38) = iVar2;
  return;
}


