
/* ==== FUN_00518900 @ 00518900 ==== 
 * signature: undefined FUN_00518900(void)
 * body: 00518900-0051893a
 */

void __thiscall FUN_00518900(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    uVar1 = FUN_004a42d0(*(undefined4 *)(param_2 + 0x10));
    iVar2 = FUN_005587e1(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CVehicle::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x58))(iVar2);
    }
  }
  return;
}


