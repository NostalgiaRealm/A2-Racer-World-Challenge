
/* ==== FUN_0046cf90 @ 0046cf90 ==== 
 * signature: undefined FUN_0046cf90(void)
 * body: 0046cf90-0046cfc2
 */

int FUN_0046cf90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  do {
    param_1 = *(int *)(param_1 + 0x18);
    if (param_1 == 0) {
      return 0;
    }
    uVar1 = FUN_004a16b0(param_1);
    iVar2 = FUN_00552c91(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CDaviMenuWindow::RTTI_Type_Descriptor,0);
  } while (iVar2 == 0);
  return iVar2;
}


