
/* ==== FUN_00513da0 @ 00513da0 ==== 
 * signature: undefined FUN_00513da0(void)
 * body: 00513da0-00513e91
 */

int FUN_00513da0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  FUN_004bf620(&param_1);
  uVar1 = FUN_00513980(uVar1,uVar4,uVar5,iVar2);
  iVar2 = FUN_00552c91(uVar1,uVar6,pTVar7,pTVar8,uVar9);
  if (iVar2 != 0) {
    FUN_00477bd0(s_Surface_0063c76c);
    puVar10 = &param_4;
    FUN_00478330(&DAT_0062ca8c,&DAT_00636b20);
    FUN_00479110(puVar10);
    iVar3 = __strcmpi((char *)(param_4 + 6),&DAT_00636b20);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0xac) = 2;
    }
    else {
      iVar3 = __strcmpi((char *)(param_4 + 6),s_Water_00636b18);
      if (iVar3 == 0) {
        *(undefined4 *)(iVar2 + 0xac) = 1;
      }
      else {
        *(undefined4 *)(iVar2 + 0xac) = 0;
      }
    }
    FUN_00475e70();
  }
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return iVar2;
}


