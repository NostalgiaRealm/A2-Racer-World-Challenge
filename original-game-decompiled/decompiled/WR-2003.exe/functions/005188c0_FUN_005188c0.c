
/* ==== FUN_005188c0 @ 005188c0 ==== 
 * signature: undefined FUN_005188c0(void)
 * body: 005188c0-005188fa
 */

void __thiscall FUN_005188c0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    uVar1 = FUN_004a42d0(*(undefined4 *)(param_2 + 0x10));
    iVar2 = FUN_005587e1(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CVehicle::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x54))(iVar2);
    }
  }
  return;
}


