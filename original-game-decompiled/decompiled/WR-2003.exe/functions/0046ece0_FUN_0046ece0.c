
/* ==== FUN_0046ece0 @ 0046ece0 ==== 
 * signature: undefined FUN_0046ece0(void)
 * body: 0046ece0-0046ed12
 */

int FUN_0046ece0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  do {
    param_1 = *(int *)(param_1 + 0x18);
    if (param_1 == 0) {
      return 0;
    }
    uVar1 = FUN_004a3b30(param_1);
    iVar2 = FUN_005587e1(uVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CDaviMenuWindow::RTTI_Type_Descriptor,0);
  } while (iVar2 == 0);
  return iVar2;
}


