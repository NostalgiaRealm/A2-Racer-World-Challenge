
/* ==== FUN_00519020 @ 00519020 ==== 
 * signature: undefined FUN_00519020(void)
 * body: 00519020-00519054
 */

void __thiscall FUN_00519020(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_005587e1(*(undefined4 *)(param_2 + 0x34),0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x260) = *(undefined4 *)(param_1 + 0xac);
  }
  return;
}


