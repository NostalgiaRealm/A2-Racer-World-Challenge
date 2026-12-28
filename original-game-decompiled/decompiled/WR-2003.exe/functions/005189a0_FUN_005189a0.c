
/* ==== FUN_005189a0 @ 005189a0 ==== 
 * signature: undefined FUN_005189a0(void)
 * body: 005189a0-00518abc
 */

int FUN_005189a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  FUN_0050fda0(&param_1);
  uVar1 = FUN_005187b0(uVar1,uVar4,uVar5,iVar2);
  iVar2 = FUN_005587e1(uVar1,uVar6,pTVar7,pTVar8,uVar9);
  if (iVar2 != 0) {
    iVar3 = FUN_004797f0(s_Optional_0064ac5c);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0xac) = 0xffffffff;
    }
    else {
      puVar10 = &param_3;
      FUN_0047a670(s_RespawnAtWayPoint_0064ac48,&DAT_0063f830);
      FUN_0047b470(puVar10);
      uVar1 = FUN_00477620();
      *(undefined4 *)(iVar2 + 0xac) = uVar1;
      FUN_004780a0();
      puVar10 = &param_4;
      FUN_0047a670(s_Direction_0064ac3c,s_Forward_006423a0);
      FUN_0047b470(puVar10);
      iVar3 = __strcmpi((char *)(param_4 + 6),s_Forward_006423a0);
      if (iVar3 == 0) {
        *(undefined1 *)(iVar2 + 0xb0) = 1;
        FUN_004780a0();
      }
      else {
        *(undefined1 *)(iVar2 + 0xb0) = 0;
        FUN_004780a0();
      }
    }
  }
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return iVar2;
}


