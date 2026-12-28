
/* ==== FUN_004d5570 @ 004d5570 ==== 
 * signature: undefined FUN_004d5570(void)
 * body: 004d5570-004d56a8
 */

undefined4 FUN_004d5570(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *puStack_4c;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_3c [9];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_004c60c0();
  iVar3 = param_1;
  FUN_00475eb0(param_1 + 0xc);
  local_18 = *(undefined4 *)(iVar3 + 0x1c);
  local_14 = *(undefined4 *)(iVar3 + 0x20);
  local_10 = *(undefined4 *)(iVar3 + 0x24);
  iVar2 = *(int *)(iVar3 + 0x18);
  local_48 = *(undefined4 *)(iVar3 + 0x10);
  puVar6 = (undefined4 *)(iVar3 + 0x28);
  puVar7 = local_3c;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if ((local_40 != (undefined4 *)0x0) &&
     (iVar2 = local_40[1], local_40[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*local_40)(1);
  }
  uVar4 = param_2;
  local_40 = *(undefined4 **)(iVar3 + 0x18);
  local_58 = *(undefined4 *)(iVar3 + 0x58);
  local_54 = *(undefined4 *)(iVar3 + 4);
  local_50 = *(undefined4 *)(iVar3 + 8);
  FUN_00475d20(s_GraphicVehicle_006372a4);
  FUN_0049b400(&param_1);
  FUN_00475e70();
  uVar4 = FUN_004cb4d0(local_5c,uVar4);
  uVar4 = FUN_00552c91(uVar4,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CDaviGameObjectGraphicalVehicle::RTTI_Type_Descriptor,0);
  FUN_00475e70();
  if ((local_40 != (undefined4 *)0x0) &&
     (iVar2 = local_40[1], local_40[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*local_40)(1);
  }
  if (puStack_4c != (undefined4 *)0x0) {
    iVar2 = puStack_4c[1];
    puStack_4c[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puStack_4c[1] = -1;
      (**(code **)*puStack_4c)(1);
    }
  }
  return uVar4;
}


