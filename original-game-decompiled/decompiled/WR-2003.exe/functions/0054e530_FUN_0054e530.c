
/* ==== FUN_0054e530 @ 0054e530 ==== 
 * signature: undefined FUN_0054e530(void)
 * body: 0054e530-0054e561
 */

undefined4 FUN_0054e530(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_005587e1(param_1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x2dc) != '\0')) {
    return 1;
  }
  return 0;
}


