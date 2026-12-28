
/* ==== FUN_00410dd0 @ 00410dd0 ==== 
 * signature: undefined FUN_00410dd0(void)
 * body: 00410dd0-00410e13
 */

void FUN_00410dd0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0054ad20(&DAT_00657f78);
  iVar2 = FUN_00552c91(uVar1,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                       &CDaviCameraPropertyStaticVisibilityManager::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    iVar3 = thunk_FUN_00480530();
    if ((*(int *)(iVar3 + 0x404) == 0) || (*(int *)(iVar3 + 0x404) == 3)) {
      *(undefined1 *)(iVar2 + 0x35) = 1;
    }
  }
  return;
}


