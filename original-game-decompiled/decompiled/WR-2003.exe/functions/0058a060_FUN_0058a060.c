
/* ==== FUN_0058a060 @ 0058a060 ==== 
 * signature: undefined FUN_0058a060(void)
 * body: 0058a060-0058a1d6
 */

undefined4 __thiscall FUN_0058a060(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar3 = FUN_0058a720(param_2 + 1);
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
      cVar2 = (**(code **)(*(int *)param_1[0x21] + 8))(param_2,param_3 + -1,param_4);
      goto LAB_0058a0ff;
    }
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if (param_1[0x21] == 0) {
      return 1;
    }
    param_3 = param_3 + -1;
    iVar3 = param_4 + -1;
    cVar2 = (**(code **)(*piVar1 + 8))(param_2[0x20],param_3,iVar3);
    if (cVar2 != '\0') {
      return 1;
    }
    cVar2 = (**(code **)(*(int *)param_1[0x20] + 8))(param_2[0x21],param_3,iVar3);
    if (cVar2 != '\0') {
      return 1;
    }
    cVar2 = (**(code **)(*(int *)param_1[0x21] + 8))(param_2[0x20],param_3,iVar3);
    if (cVar2 != '\0') {
      return 1;
    }
    iVar3 = param_2[0x21];
    iVar4 = *(int *)param_1[0x21];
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
  }
  cVar2 = (**(code **)(iVar4 + 8))(iVar3,param_3,param_4 + -1);
LAB_0058a0ff:
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}


