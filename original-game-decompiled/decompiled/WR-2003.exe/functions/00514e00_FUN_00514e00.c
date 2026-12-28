
/* ==== FUN_00514e00 @ 00514e00 ==== 
 * signature: undefined FUN_00514e00(void)
 * body: 00514e00-00514e35
 */

undefined1 FUN_00514e00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004a42d0(*(undefined4 *)(param_2 + 0x10));
  iVar2 = FUN_005587e1(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    return *(undefined1 *)(iVar2 + 0x2dc);
  }
  return 0;
}


