
/* ==== FUN_00582d10 @ 00582d10 ==== 
 * signature: undefined FUN_00582d10(void)
 * body: 00582d10-00582d9d
 */

undefined4 __thiscall FUN_00582d10(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_EBX;
  
  iVar2 = FUN_00584980(param_2 + 1);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(*param_2 + 4))();
  if (((cVar1 == '\0') && (param_4 != 0)) && ((param_2[0x20] != 0 || (param_2[0x21] != 0)))) {
    cVar1 = (**(code **)(*param_1 + 8))(param_2[0x20],param_3,param_4 + -1);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 8))(param_2[0x21],unaff_EBX,param_4 + -1);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    return 1;
  }
  return 1;
}


