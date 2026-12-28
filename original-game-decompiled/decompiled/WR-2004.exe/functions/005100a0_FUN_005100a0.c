
/* ==== FUN_005100a0 @ 005100a0 ==== 
 * signature: undefined FUN_005100a0(void)
 * body: 005100a0-005100d5
 */

undefined1 FUN_005100a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004a1e70(*(undefined4 *)(param_2 + 0x10));
  iVar2 = FUN_00552c91(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    return *(undefined1 *)(iVar2 + 0x2dc);
  }
  return 0;
}


