
/* ==== FUN_00542e80 @ 00542e80 ==== 
 * signature: undefined FUN_00542e80(void)
 * body: 00542e80-00542ef4
 */

void __thiscall FUN_00542e80(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  if (param_2 != 0) {
    uVar1 = FUN_004a42d0(*(undefined4 *)(param_2 + 0x10));
    iVar2 = FUN_005587e1(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      iVar2 = __strcmpi((char *)(*(int *)(param_1 + 0xb4) + 6),(char *)(DAT_00666504 + 6));
      if (iVar2 != 0) {
        uVar3 = FUN_00542f00();
        uVar1 = extraout_ECX;
        FUN_00478090(uVar3);
        uVar3 = FUN_00542f10(uVar1);
        FUN_0053fd90(uVar3,uVar1);
      }
    }
  }
  return;
}


