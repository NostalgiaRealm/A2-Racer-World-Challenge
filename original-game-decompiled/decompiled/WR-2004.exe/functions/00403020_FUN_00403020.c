
/* ==== FUN_00403020 @ 00403020 ==== 
 * signature: undefined FUN_00403020(void)
 * body: 00403020-00403170
 */

void FUN_00403020(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_EBX;
  
  iVar1 = param_2;
  uVar7 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    uVar7 = *(undefined4 *)(*(int *)(param_2 + 0x30) + 8);
  }
  iVar2 = FUN_00552c91(uVar7,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  puVar3 = (undefined4 *)FUN_00479a60(0x58);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0054a5c0(param_1);
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_00479c40();
      iVar4 = *(int *)(iVar2 + 4);
    }
    puVar3[0x15] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *puVar3 = &PTR_FUN_006085c8;
  }
  piVar5 = (int *)FUN_00479a60(0x118);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_00408150(iVar2);
    piVar5[0x3c] = 0;
    *piVar5 = (int)&PTR_FUN_006086f4;
  }
  FUN_00477bd0(*(int *)(iVar1 + 0x34) + 6);
  piVar6 = (int *)FUN_00478850(&param_2,s_RotationCam_0062b9b8,s_camRotationDefault_0062b9c4);
  uVar7 = FUN_00477bd0(*piVar6 + 6);
  FUN_00475e70();
  (**(code **)(*piVar5 + 0x28))(uVar7);
  uVar7 = 0;
  if (*(int *)(unaff_EBX + 0xbc) != 0) {
    uVar7 = *(undefined4 *)(*(int *)(unaff_EBX + 0xbc) + 8);
  }
  FUN_0054af80(uVar7);
  FUN_0054a880(*(undefined4 *)(iVar1 + 4),3,0);
  FUN_0054a880(*(undefined4 *)(iVar1 + 0xc),0,1);
  FUN_0054a880(piVar5,1,2);
  FUN_0054a880(*(undefined4 *)(iVar1 + 8),4,3);
  FUN_0054ab20();
  *(undefined1 *)((int)puVar3 + 0x51) = 0;
  FUN_0054a2f0(puVar3);
  return;
}


