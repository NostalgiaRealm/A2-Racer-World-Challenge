
/* ==== FUN_004e9af0 @ 004e9af0 ==== 
 * signature: undefined FUN_004e9af0(void)
 * body: 004e9af0-004e9b66
 */

void __thiscall FUN_004e9af0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((char)param_1[0x22] != (char)param_2) {
    *(char *)(param_1 + 0x22) = (char)param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  if ((char)param_3 != '\0') {
    iVar2 = 0;
    iVar1 = FUN_004a0e80();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_004a0e60(iVar2);
        if (iVar1 != 0) {
          iVar1 = FUN_005587e1(iVar1,0,&CDaviGameObject::RTTI_Type_Descriptor,
                               &CEffect::RTTI_Type_Descriptor,0);
          if (iVar1 != 0) {
            FUN_004e9af0(param_2,param_3);
          }
        }
        iVar2 = iVar2 + 1;
        iVar1 = FUN_004a0e80();
      } while (iVar2 < iVar1);
    }
  }
  return;
}


