
/* ==== FUN_0040a800 @ 0040a800 ==== 
 * signature: undefined FUN_0040a800(void)
 * body: 0040a800-0040a830
 */

void __fastcall FUN_0040a800(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  iVar2 = FUN_00552c91(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    FUN_004cfe60(0);
  }
  return;
}


