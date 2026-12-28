
/* ==== FUN_00410f70 @ 00410f70 ==== 
 * signature: undefined FUN_00410f70(void)
 * body: 00410f70-00410f9b
 */

void FUN_00410f70(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00550590(&DAT_006665c4);
  iVar2 = FUN_005587e1(uVar1,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                       &CDaviCameraPropertyStaticVisibilityManager::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x35) = 0;
  }
  return;
}


