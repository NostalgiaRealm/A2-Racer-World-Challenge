
/* ==== FUN_0053e640 @ 0053e640 ==== 
 * signature: undefined FUN_0053e640(void)
 * body: 0053e640-0053e6e5
 */

int __thiscall FUN_0053e640(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_00475d20(s_GhostCar_0062bc88);
  FUN_00475330(local_4,s__s__d_0063420c,local_8 + 6,uVar1);
  FUN_00475e70();
  uVar7 = 0;
  pTVar6 = &CAppGhostVehicle::RTTI_Type_Descriptor;
  pTVar5 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar1 = FUN_004cb4d0(param_2,param_3);
  iVar2 = FUN_00552c91(uVar1,uVar4,pTVar5,pTVar6,uVar7);
  FUN_0049e4c0(*(undefined4 *)(iVar2 + 0x11c),1);
  FUN_0053e750();
  if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x6c);
  }
  *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  FUN_00475e70();
  return iVar2;
}


