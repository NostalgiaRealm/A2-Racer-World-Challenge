
/* ==== FUN_00513980 @ 00513980 ==== 
 * signature: undefined FUN_00513980(void)
 * body: 00513980-005139e1
 */

undefined4
FUN_00513980(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  uVar9 = 0;
  pTVar8 = &CDGOTriggerVehicle::RTTI_Type_Descriptor;
  pTVar7 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar6 = 0;
  uVar2 = param_3;
  uVar3 = param_2;
  uVar4 = param_3;
  uVar5 = param_4;
  FUN_004bf620(&param_1);
  uVar2 = FUN_004a18f0(uVar2,uVar3,uVar4,uVar5);
  uVar2 = FUN_00552c91(uVar2,uVar6,pTVar7,pTVar8,uVar9);
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return uVar2;
}


