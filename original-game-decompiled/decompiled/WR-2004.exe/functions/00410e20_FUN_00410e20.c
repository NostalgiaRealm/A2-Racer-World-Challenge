
/* ==== FUN_00410e20 @ 00410e20 ==== 
 * signature: undefined FUN_00410e20(void)
 * body: 00410e20-00410e4b
 */

void FUN_00410e20(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0054ad20(&DAT_00657f78);
  iVar2 = FUN_00552c91(uVar1,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                       &CDaviCameraPropertyStaticVisibilityManager::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x35) = 0;
  }
  return;
}


