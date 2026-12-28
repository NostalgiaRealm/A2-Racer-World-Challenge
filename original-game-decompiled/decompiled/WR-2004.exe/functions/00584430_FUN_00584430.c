
/* ==== FUN_00584430 @ 00584430 ==== 
 * signature: undefined FUN_00584430(void)
 * body: 00584430-005846cc
 */

undefined4 __thiscall
FUN_00584430(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6
            ,int param_7,int param_8,int param_9,int param_10)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_9 != param_1[0x22]) {
    FUN_00584780(param_5 + 0x60);
    param_1[0x22] = param_9;
  }
  if (param_10 != param_2[0x22]) {
    FUN_00584780(param_6 + 0x60);
    param_2[0x22] = param_10;
  }
  iVar3 = FUN_00584980(param_2 + 1);
  if (iVar3 == 0) {
    return 0;
  }
  if ((param_7 == 0) || (param_8 == 0)) {
LAB_005846ae:
    uVar4 = FUN_005840f0(param_2,param_3,param_4,param_5,param_6);
    return uVar4;
  }
  cVar2 = (**(code **)(*param_1 + 4))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_2 + 4))();
    piVar1 = (int *)param_1[0x20];
    if (cVar2 == '\0') {
      if ((piVar1 != (int *)0x0) && (param_1[0x21] != 0)) {
        iVar3 = (**(code **)(*piVar1 + 0xc))
                          (param_2,param_3,param_4,param_5,param_6,param_7 + -1,param_8,param_9,
                           param_10);
        if (iVar3 == 1) {
          return 1;
        }
        iVar3 = (**(code **)(*(int *)param_1[0x21] + 0xc))
                          (param_2,param_8,param_9,param_10,param_6,param_7 + -1,unaff_EBP,unaff_EBX
                           ,unaff_retaddr);
        if (iVar3 != 1) {
          return 0;
        }
        return 1;
      }
      goto LAB_005846ae;
    }
    if ((piVar1 == (int *)0x0) || (param_1[0x21] == 0)) {
      uVar4 = FUN_005840f0(param_2,param_3,param_4,param_5,param_6);
      return uVar4;
    }
    unaff_ESI = param_7 + -1;
    iVar3 = (**(code **)(*piVar1 + 0xc))
                      (param_2,param_3,param_4,param_5,param_6,unaff_ESI,param_8,param_9,param_10);
    if (iVar3 == 1) {
      return 1;
    }
    param_1 = (int *)param_1[0x21];
  }
  else {
    cVar2 = (**(code **)(*param_2 + 4))();
    if ((cVar2 != '\0') || ((param_2[0x20] == 0 && (param_2[0x21] == 0)))) {
      iVar3 = FUN_005840f0(param_2,param_3,param_4,param_5,param_6);
      goto LAB_005845f5;
    }
    unaff_EBP = param_8 + -1;
    param_8 = unaff_EBP;
    iVar3 = (**(code **)(*param_1 + 0xc))
                      (param_2[0x20],param_3,param_4,param_5,param_6,param_7,unaff_EBP,param_9,
                       param_10);
    if (iVar3 == 1) {
      return 1;
    }
    param_2 = (int *)param_2[0x21];
  }
  iVar3 = (**(code **)(*param_1 + 0xc))
                    (param_2,param_8,param_9,param_10,param_6,unaff_ESI,unaff_EBP,unaff_EBX,
                     unaff_retaddr);
LAB_005845f5:
  if (iVar3 != 1) {
    return 0;
  }
  return 1;
}


