
/* ==== FUN_00410f20 @ 00410f20 ==== 
 * signature: undefined FUN_00410f20(void)
 * body: 00410f20-00410f63
 */

void FUN_00410f20(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00550590(&DAT_006665c4);
  iVar2 = FUN_005587e1(uVar1,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                       &CDaviCameraPropertyStaticVisibilityManager::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    iVar3 = thunk_FUN_004825b0();
    if ((*(int *)(iVar3 + 0x404) == 0) || (*(int *)(iVar3 + 0x404) == 3)) {
      *(undefined1 *)(iVar2 + 0x35) = 1;
    }
  }
  return;
}


