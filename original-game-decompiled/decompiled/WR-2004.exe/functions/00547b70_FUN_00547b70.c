
/* ==== FUN_00547b70 @ 00547b70 ==== 
 * signature: undefined FUN_00547b70(void)
 * body: 00547b70-00547b96
 */

void FUN_00547b70(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    FUN_00552c91(*(int *)(param_1 + 0x34),0,&CDaviGameObject::RTTI_Type_Descriptor,
                 &CVehicleBase::RTTI_Type_Descriptor,0);
  }
  return;
}


