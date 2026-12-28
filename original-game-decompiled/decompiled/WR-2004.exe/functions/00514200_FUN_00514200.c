
/* ==== FUN_00514200 @ 00514200 ==== 
 * signature: undefined FUN_00514200(void)
 * body: 00514200-00514234
 */

void __thiscall FUN_00514200(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00552c91(*(undefined4 *)(param_2 + 0x34),0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x260) = *(undefined4 *)(param_1 + 0xac);
  }
  return;
}


