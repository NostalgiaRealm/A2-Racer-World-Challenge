
/* ==== FUN_00402640 @ 00402640 ==== 
 * signature: undefined FUN_00402640(void)
 * body: 00402640-00402860
 */

void FUN_00402640(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x30) + 8);
  }
  iVar4 = FUN_00552c91(uVar3,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  iVar8 = *(int *)(param_2 + 0x24);
  piVar9 = (int *)(*(int *)(param_2 + 0xc) + 0x40);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar6 = *piVar9;
  if ((iVar6 != 0) && (iVar5 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  *piVar9 = iVar8;
  if (iVar4 == 0) {
    FUN_0041b330(0);
  }
  else {
    piVar9 = (int *)FUN_00479ca0(local_14);
    iVar8 = *piVar9;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    FUN_0053eb80();
    FUN_0041b330(iVar8);
    FUN_0041b5d0();
  }
  iVar8 = *(int *)(param_2 + 4);
  piVar9 = (int *)(*(int *)(param_2 + 0xc) + 0x44);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar6 = *piVar9;
  if ((iVar6 != 0) && (iVar5 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  *piVar9 = iVar8;
  piVar9 = (int *)(*(int *)(param_2 + 0xc) + 0x58);
  if (*(int *)(param_2 + 0x38) != 0) {
    piVar1 = (int *)(*(int *)(param_2 + 0x38) + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar8 = *piVar9;
  if ((iVar8 != 0) && (iVar6 = *(int *)(iVar8 + 4) + -1, *(int *)(iVar8 + 4) = iVar6, iVar6 == 0)) {
    FUN_00401e00();
  }
  *piVar9 = *(int *)(param_2 + 0x38);
  cVar2 = FUN_00402880(*(int *)(param_2 + 0xc) + 0x4c);
  if (cVar2 == '\0') {
    iVar8 = *(int *)(param_2 + 0xc);
    local_c = 0x3f4ccccd;
    local_8 = 0x3f4ccccd;
    *(undefined4 *)(iVar8 + 0x4c) = 0x3f4ccccd;
    local_4 = 0x3f666666;
    *(undefined4 *)(iVar8 + 0x50) = 0x3f4ccccd;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f666666;
  }
  puVar7 = (undefined4 *)FUN_00479a60(0x58);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_0054a5c0(param_1);
    FUN_0041b3b0(iVar4);
    *puVar7 = &PTR_FUN_006085c8;
  }
  FUN_0054a880(*(undefined4 *)(param_2 + 4),3,1);
  FUN_0054a880(*(undefined4 *)(param_2 + 0xc),0,2);
  FUN_0054a880(*(undefined4 *)(param_2 + 0x14),1,0);
  FUN_0054a880(*(undefined4 *)(param_2 + 8),4,3);
  iVar8 = thunk_FUN_00480530();
  if (*(char *)(iVar8 + 0x440) == '\0') {
    FUN_0054a880(*(undefined4 *)(param_2 + 0x24),5,4);
    FUN_0054a880(*(undefined4 *)(param_2 + 0x20),2,5);
    FUN_0054a880(*(undefined4 *)(param_2 + 0x18),9,9);
  }
  else {
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x1d) = 0;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_0054a880(*(int *)(param_2 + 0x10),0xc,0xc);
  }
  FUN_0054ab20();
  *(undefined1 *)((int)puVar7 + 0x51) = 1;
  FUN_0054a2f0(puVar7);
  FUN_00476b90();
  return;
}


