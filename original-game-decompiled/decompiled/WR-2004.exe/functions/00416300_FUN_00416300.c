
/* ==== FUN_00416300 @ 00416300 ==== 
 * signature: undefined FUN_00416300(void)
 * body: 00416300-004163a7
 */

void __fastcall FUN_00416300(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  iVar1 = *(int *)(param_1 + 0x38);
  iVar5 = 0;
  if (*(short *)(iVar1 + 0x5c) != 0) {
    do {
      FUN_00552c91(*(undefined4 *)(*(int *)(iVar1 + 0x58) + iVar5 * 4),0,
                   &CDaviGameObjectCinematicDirector::RTTI_Type_Descriptor,
                   &CAppCinematicDirector::RTTI_Type_Descriptor,0);
      FUN_0054a2b0();
      uVar9 = 0;
      pTVar8 = &CAppCameraPropertyOverlay::RTTI_Type_Descriptor;
      pTVar7 = &CDaviCameraProperty::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_0054ad20(&DAT_00654de8);
      iVar3 = FUN_00552c91(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      uVar9 = 0;
      pTVar8 = &CDaviCameraPropertyStaticVisibilityManager::RTTI_Type_Descriptor;
      pTVar7 = &CDaviCameraProperty::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_0054ad20(&DAT_00657f78);
      iVar4 = FUN_00552c91(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x1d) = 0;
      }
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x35) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar1 + 0x5c));
  }
  return;
}


