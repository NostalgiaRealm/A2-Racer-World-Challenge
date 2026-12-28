
/* ==== FUN_00513b80 @ 00513b80 ==== 
 * signature: undefined FUN_00513b80(void)
 * body: 00513b80-00513c98
 */

int FUN_00513b80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  
  uVar9 = 0;
  pTVar8 = &CDGOTriggerVehicleRespawn::RTTI_Type_Descriptor;
  pTVar7 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar6 = 0;
  uVar1 = param_3;
  uVar4 = param_2;
  uVar5 = param_3;
  iVar2 = param_4;
  FUN_004bf620(&param_1);
  uVar1 = FUN_00513980(uVar1,uVar4,uVar5,iVar2);
  iVar2 = FUN_00552c91(uVar1,uVar6,pTVar7,pTVar8,uVar9);
  if (iVar2 != 0) {
    iVar3 = FUN_004774d0(s_Optional_0063c6f4);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0xac) = 0xffffffff;
    }
    else {
      puVar10 = &param_3;
      FUN_00478330(s_RespawnAtWayPoint_0063c6e0,&DAT_0063158c);
      FUN_00479110(puVar10);
      uVar1 = FUN_00475480();
      *(undefined4 *)(iVar2 + 0xac) = uVar1;
      FUN_00475e70();
      puVar10 = &param_4;
      FUN_00478330(s_Direction_0063c6d4,s_Forward_00634094);
      FUN_00479110(puVar10);
      iVar3 = __strcmpi((char *)(param_4 + 6),s_Forward_00634094);
      if (iVar3 == 0) {
        *(undefined1 *)(iVar2 + 0xb0) = 1;
        FUN_00475e70();
      }
      else {
        *(undefined1 *)(iVar2 + 0xb0) = 0;
        FUN_00475e70();
      }
    }
  }
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return iVar2;
}


