
/* ==== FUN_00548d40 @ 00548d40 ==== 
 * signature: undefined FUN_00548d40(void)
 * body: 00548d40-00548d71
 */

undefined4 FUN_00548d40(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00552c91(param_1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x2dc) != '\0')) {
    return 1;
  }
  return 0;
}


