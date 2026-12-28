
/* ==== FUN_0040267e @ 0040267e ==== 
 * signature: undefined FUN_0040267e(void)
 * body: 0040267e-0040267f
 */

void FUN_0040267e(undefined4 param_1,int param_2)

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
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x30) + 8);
  }
  iVar4 = FUN_005587e1(uVar3,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  iVar8 = *(int *)(param_2 + 0x24);
  piVar9 = (int *)(*(int *)(param_2 + 0xc) + 0x40);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar6 = *piVar9;
  if ((iVar6 != 0) && (iVar5 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  *piVar9 = iVar8;
  if (iVar4 == 0) {
    FUN_0041bb00(0);
  }
  else {
    piVar9 = (int *)FUN_0047be10(auStack_14);
    iVar8 = *piVar9;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    FUN_0041beb0();
    FUN_0041bb00(iVar8);
    FUN_0041bad0();
  }
  iVar8 = *(int *)(param_2 + 4);
  piVar9 = (int *)(*(int *)(param_2 + 0xc) + 0x44);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar6 = *piVar9;
  if ((iVar6 != 0) && (iVar5 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  *piVar9 = iVar8;
  piVar9 = (int *)(*(int *)(param_2 + 0xc) + 0x58);
  if (*(int *)(param_2 + 0x38) != 0) {
    piVar1 = (int *)(*(int *)(param_2 + 0x38) + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar8 = *piVar9;
  if ((iVar8 != 0) && (iVar6 = *(int *)(iVar8 + 4) + -1, *(int *)(iVar8 + 4) = iVar6, iVar6 == 0)) {
    FUN_004f4230();
  }
  *piVar9 = *(int *)(param_2 + 0x38);
  cVar2 = FUN_004028c0(*(int *)(param_2 + 0xc) + 0x4c);
  if (cVar2 == '\0') {
    iVar8 = *(int *)(param_2 + 0xc);
    uStack_c = 0x3f4ccccd;
    uStack_8 = 0x3f4ccccd;
    *(undefined4 *)(iVar8 + 0x4c) = 0x3f4ccccd;
    uStack_4 = 0x3f666666;
    *(undefined4 *)(iVar8 + 0x50) = 0x3f4ccccd;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f666666;
  }
  puVar7 = (undefined4 *)FUN_0047bbc0(0x58);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_0054fe00(param_1);
    FUN_0041b8c0(iVar4);
    *puVar7 = &PTR_FUN_006145bc;
  }
  FUN_005500d0(*(undefined4 *)(param_2 + 4),3,1);
  FUN_005500d0(*(undefined4 *)(param_2 + 0xc),0,2);
  FUN_005500d0(*(undefined4 *)(param_2 + 0x14),1,0);
  FUN_005500d0(*(undefined4 *)(param_2 + 8),4,3);
  iVar8 = thunk_FUN_004825b0();
  if (*(char *)(iVar8 + 0x440) == '\0') {
    FUN_005500d0(*(undefined4 *)(param_2 + 0x24),5,4);
    FUN_005500d0(*(undefined4 *)(param_2 + 0x20),2,5);
    FUN_005500d0(*(undefined4 *)(param_2 + 0x18),9,9);
  }
  else {
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x1d) = 0;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_005500d0(*(int *)(param_2 + 0x10),0xc,0xc);
  }
  FUN_00550380();
  *(undefined1 *)((int)puVar7 + 0x51) = 1;
  FUN_0054faf0(puVar7);
  FUN_00478e90();
  return;
}


