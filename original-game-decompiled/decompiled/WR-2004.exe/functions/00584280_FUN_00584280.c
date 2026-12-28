
/* ==== FUN_00584280 @ 00584280 ==== 
 * signature: undefined FUN_00584280(void)
 * body: 00584280-00584420
 */

undefined4 __thiscall FUN_00584280(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar3 = FUN_00584980(param_2 + 1);
  if (iVar3 == 0) {
    return 0;
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    return 1;
  }
  cVar2 = (**(code **)(*param_1 + 4))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_2 + 4))();
    piVar1 = (int *)param_1[0x20];
    if (cVar2 != '\0') {
      if (piVar1 == (int *)0x0) {
        return 1;
      }
      if (param_1[0x21] == 0) {
        return 1;
      }
      cVar2 = (**(code **)(*piVar1 + 8))(param_2,param_3 + -1,param_4);
      if (cVar2 != '\0') {
        return 1;
      }
      cVar2 = (**(code **)(*(int *)param_1[0x21] + 8))(param_2,param_3 + -1,unaff_retaddr);
      goto LAB_00584321;
    }
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if (param_1[0x21] == 0) {
      return 1;
    }
    param_3 = param_3 + -1;
    cVar2 = (**(code **)(*piVar1 + 8))(param_2[0x20],param_3,param_4 + -1);
    if (cVar2 != '\0') {
      return 1;
    }
    cVar2 = (**(code **)(*(int *)param_1[0x20] + 8))(param_2[0x21],param_3,unaff_EBX);
    if (cVar2 != '\0') {
      return 1;
    }
    cVar2 = (**(code **)(*(int *)param_1[0x21] + 8))(param_2[0x20],param_3,unaff_EDI);
    if (cVar2 != '\0') {
      return 1;
    }
    iVar4 = *(int *)param_1[0x21];
    iVar3 = param_2[0x21];
  }
  else {
    cVar2 = (**(code **)(*param_2 + 4))();
    if (cVar2 != '\0') {
      return 1;
    }
    if ((param_2[0x20] == 0) && (param_2[0x21] == 0)) {
      return 1;
    }
    cVar2 = (**(code **)(*param_1 + 8))(param_2[0x20],param_3,param_4 + -1);
    if (cVar2 != '\0') {
      return 1;
    }
    iVar3 = param_2[0x21];
    iVar4 = *param_1;
    param_3 = unaff_EBX;
    unaff_EBX = param_4 + -1;
  }
  cVar2 = (**(code **)(iVar4 + 8))(iVar3,param_3,unaff_EBX);
LAB_00584321:
  if (cVar2 != '\0') {
    return 1;
  }
  return 0;
}


