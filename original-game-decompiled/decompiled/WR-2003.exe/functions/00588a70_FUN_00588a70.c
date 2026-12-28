
/* ==== FUN_00588a70 @ 00588a70 ==== 
 * signature: undefined FUN_00588a70(void)
 * body: 00588a70-00588afc
 */

undefined4 __thiscall FUN_00588a70(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0058a720(param_2 + 1);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(*param_2 + 4))();
  if (((cVar1 == '\0') && (param_4 != 0)) && ((param_2[0x20] != 0 || (param_2[0x21] != 0)))) {
    cVar1 = (**(code **)(*param_1 + 8))(param_2[0x20],param_3,param_4 + -1);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 8))(param_2[0x21],param_3,param_4 + -1);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    return 1;
  }
  return 1;
}


