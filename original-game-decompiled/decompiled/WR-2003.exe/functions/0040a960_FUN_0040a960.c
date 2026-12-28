
/* ==== FUN_0040a960 @ 0040a960 ==== 
 * signature: undefined FUN_0040a960(void)
 * body: 0040a960-0040a990
 */

void __fastcall FUN_0040a960(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  iVar2 = FUN_005587e1(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    FUN_004d3d40(0);
  }
  return;
}


