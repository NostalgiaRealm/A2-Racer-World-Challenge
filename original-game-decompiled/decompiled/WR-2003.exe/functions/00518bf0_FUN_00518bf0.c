
/* ==== FUN_00518bf0 @ 00518bf0 ==== 
 * signature: undefined FUN_00518bf0(void)
 * body: 00518bf0-00518ce5
 */

int FUN_00518bf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  pTVar8 = &CDGOTriggerVehicleSurface::RTTI_Type_Descriptor;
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
    FUN_00479ef0(s_Surface_0064acd4);
    puVar10 = &param_4;
    FUN_0047a670(&DAT_0063ab3c,&DAT_00644ee0);
    FUN_0047b470(puVar10);
    iVar3 = __strcmpi((char *)(param_4 + 6),&DAT_00644ee0);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0xac) = 2;
    }
    else {
      iVar3 = __strcmpi((char *)(param_4 + 6),s_Water_00644ed8);
      if (iVar3 == 0) {
        *(undefined4 *)(iVar2 + 0xac) = 1;
      }
      else {
        *(undefined4 *)(iVar2 + 0xac) = 0;
      }
    }
    FUN_004780a0();
  }
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return iVar2;
}


