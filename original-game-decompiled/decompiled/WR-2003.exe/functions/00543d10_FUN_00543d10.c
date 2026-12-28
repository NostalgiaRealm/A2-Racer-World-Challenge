
/* ==== FUN_00543d10 @ 00543d10 ==== 
 * signature: undefined FUN_00543d10(void)
 * body: 00543d10-00543db5
 */

int __thiscall FUN_00543d10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_8;
  undefined1 local_4 [4];
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  FUN_00477f50(s_GhostCar_00639cf4);
  FUN_004774b0(local_4,s__s__d_00642528,local_8 + 6,uVar1);
  FUN_004780a0();
  uVar7 = 0;
  pTVar6 = &CAppGhostVehicle::RTTI_Type_Descriptor;
  pTVar5 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar1 = FUN_004cf300(param_2,param_3);
  iVar2 = FUN_005587e1(uVar1,uVar4,pTVar5,pTVar6,uVar7);
  FUN_004a07e0(*(undefined4 *)(iVar2 + 0x11c),1);
  FUN_00543e40();
  if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x6c);
  }
  *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  FUN_004780a0();
  return iVar2;
}


