
/* ==== FUN_00402140 @ 00402140 ==== 
 * signature: undefined FUN_00402140(void)
 * body: 00402140-004024d3
 */

void __thiscall FUN_00402140(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  piVar7 = param_1 + 0x2f;
  uVar3 = 0;
  if (param_1[0x2f] != 0) {
    uVar3 = *(undefined4 *)(param_1[0x2f] + 8);
  }
  iVar2 = FUN_005587e1(uVar3,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  uVar3 = (**(code **)(*param_1 + 0x44))();
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  iVar4 = FUN_0047bbc0(0x14);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005512d0(*(undefined4 *)(param_2 + 0x28));
  }
  *(undefined4 *)(param_2 + 4) = uVar3;
  iVar4 = FUN_0047bbc0(0x14);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00551440(*(undefined4 *)(param_2 + 0x28));
  }
  *(undefined4 *)(param_2 + 8) = uVar3;
  iVar4 = FUN_0047bbc0(0x5c);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005515e0(*(undefined4 *)(param_1[10] + 0x60),param_1[0xd]);
  }
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  iVar4 = FUN_0047bbc0(0xf0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00408280(*(undefined4 *)(*piVar7 + 8));
  }
  *(undefined4 *)(param_2 + 0x14) = uVar3;
  puVar5 = (undefined4 *)FUN_0047bbc0(0x38);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar4 = *(int *)(*piVar7 + 8);
    FUN_00551280(&DAT_006632c8);
    puVar5[4] = param_1 + 0x30;
    uVar3 = 0;
    if (iVar4 != 0) {
      FUN_0047bdb0();
      uVar3 = *(undefined4 *)(iVar4 + 4);
    }
    FUN_0041b670(uVar3);
    puVar5[6] = 0;
    *(undefined1 *)(puVar5 + 7) = 0;
    *(undefined1 *)((int)puVar5 + 0x1d) = 1;
    FUN_004024e0(0xbf800000);
    puVar5[0xc] = 0;
    puVar5[0xd] = 2;
    *puVar5 = &PTR_FUN_00614568;
  }
  *(undefined4 **)(param_2 + 0x18) = puVar5;
  puVar5 = (undefined4 *)FUN_0047bbc0(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar3 = *(undefined4 *)(*piVar7 + 8);
    FUN_005508d0();
    *puVar5 = &PTR_FUN_00614538;
    FUN_00550800(uVar3);
  }
  *(undefined4 **)(param_2 + 0x1c) = puVar5;
  iVar4 = FUN_0047bbc0(0x10c);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0040ef20(*(undefined4 *)(*piVar7 + 8),param_1[0x31],param_4);
  }
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  iVar4 = FUN_0047bbc0(0x30);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0040b1a0(iVar2);
  }
  *(undefined4 *)(param_2 + 0x24) = uVar3;
  if (piVar7 != (int *)(param_2 + 0x30)) {
    iVar4 = *piVar7;
    if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) {
      iVar4 = 0;
    }
    FUN_0041bb00(iVar4);
  }
  FUN_004780e0(*(int *)(*piVar7 + 8) + 0x268);
  (**(code **)(**(int **)(param_2 + 8) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  (**(code **)(**(int **)(param_2 + 4) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  (**(code **)(**(int **)(param_2 + 0xc) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  (**(code **)(**(int **)(param_2 + 0x18) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  iVar4 = 1;
  do {
    FUN_004774b0(auStack_c,s_Marker_Nr_d_Status_Nif_006396a0,iVar4);
    puVar9 = auStack_c;
    FUN_0040d680(puVar9);
    cVar1 = FUN_0040c990(puVar9);
    if (cVar1 != '\0') {
      uStack_4 = FUN_0040d680();
      iVar6 = FUN_0040ca00(auStack_c);
      if (iVar6 == 0) {
        uVar3 = CRect::CRect((CRect *)&stack0xffffffe0,0x3f800000,0,0,0x3f800000);
        FUN_0040c7b0(auStack_c,uVar3);
      }
    }
    FUN_004780a0();
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xb);
  *(undefined1 *)(*(int *)(param_2 + 0x24) + 0x1c) = 1;
  FUN_00479ef0(*(int *)(param_2 + 0x34) + 6);
  piVar7 = (int *)FUN_0047abb0(auStack_c,s_StandardCam_00639688,s_camDefault_00639694);
  uVar3 = FUN_00479ef0(*piVar7 + 6);
  FUN_004780a0();
  piVar7 = (int *)FUN_0047abb0(auStack_c,s_BumberCam_0063967c,s_camDefault_00639694);
  uVar8 = FUN_00479ef0(*piVar7 + 6);
  FUN_004780a0();
  (**(code **)(**(int **)(param_2 + 0x14) + 0x28))(uVar3);
  (**(code **)(**(int **)(param_2 + 0x1c) + 0x28))(uVar8);
  (**(code **)(**(int **)(param_2 + 0x20) + 0x24))(*(undefined4 *)(param_2 + 0x2c));
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar5 = *(undefined4 **)(param_2 + 0x38);
  if (((puVar5 != (undefined4 *)0x0) && (iVar4 = puVar5[1], puVar5[1] = iVar4 + -1, iVar4 + -1 == 0)
      ) && (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
    (**(code **)*puVar5)(1);
  }
  *(int *)(param_2 + 0x38) = iVar2;
  return;
}


