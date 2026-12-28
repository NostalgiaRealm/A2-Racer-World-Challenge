
/* ==== FUN_00493e10 @ 00493e10 ==== 
 * signature: undefined FUN_00493e10(void)
 * body: 00493e10-00493ec1
 */

void __thiscall FUN_00493e10(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *local_10;
  int local_c;
  
  uVar1 = *(ushort *)(param_1 + 0x1c);
  local_c = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = FUN_00552c91(*(undefined4 *)(*(int *)(param_1 + 0x18) + local_c * 4),0,
                           &CPhysicalObject::RTTI_Type_Descriptor,
                           &CPhysicalVehicle::RTTI_Type_Descriptor,0);
      if ((iVar3 != 0) && (iVar5 = 0, 0 < *(int *)(iVar3 + 0x1b8))) {
        local_10 = (undefined4 *)(iVar3 + 0xd8);
        do {
          iVar2 = *(int *)*local_10;
          uVar4 = (**(code **)(iVar2 + 0x2c))();
          (**(code **)(iVar2 + 0x38))(uVar4 | param_2);
          iVar5 = iVar5 + 1;
          local_10 = local_10 + 1;
        } while (iVar5 < *(int *)(iVar3 + 0x1b8));
      }
      local_c = local_c + 1;
    } while (local_c < (int)(uint)uVar1);
  }
  return;
}


