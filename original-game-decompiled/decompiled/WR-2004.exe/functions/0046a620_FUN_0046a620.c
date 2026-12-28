
/* ==== FUN_0046a620 @ 0046a620 ==== 
 * signature: undefined FUN_0046a620(void)
 * body: 0046a620-0046a7b6
 */

undefined4 __thiscall FUN_0046a620(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(*param_2 + 0xc);
  if (iVar2 == 0x3e9) {
    iVar2 = param_1[0xd8] + -1;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar2 == param_1[0xd8]) {
      return 1;
    }
    if (((char)param_1[0xd1] != '\0') && (*(char *)(*(int *)(param_1[0xcf] + 0x28) + 0x80) == '\0'))
    goto LAB_0046a738;
    FUN_00474ac0(iVar2);
  }
  else {
    if (iVar2 != 0x3ea) {
      switch(iVar2) {
      case 0x3e9:
        (**(code **)(*param_1 + 0x84))();
        FUN_004724e0();
        return 1;
      case 0x3ea:
        (**(code **)(*param_1 + 0x84))();
        FUN_00472690();
        return 1;
      case 0x3eb:
        (**(code **)(*param_1 + 0x84))();
        FUN_00472180();
        return 1;
      case 0x3ec:
        (**(code **)(*param_1 + 0x84))();
        FUN_00472330();
        return 1;
      }
      iVar2 = (**(code **)(*param_1 + 0x84))();
      if ((iVar2 != 0) && (piVar3 = (int *)(**(code **)(*param_1 + 0x84))(), piVar3 != param_1)) {
        piVar3 = (int *)(**(code **)(*param_1 + 0x84))();
        uVar4 = (**(code **)(*piVar3 + 0x7c))(param_2,param_3);
        return uVar4;
      }
      return 0;
    }
    iVar2 = param_1[0xd8] + 1;
    if (param_1[0xcc] <= iVar2) {
      iVar2 = param_1[0xcc] + -1;
    }
    if (iVar2 == param_1[0xd8]) {
      return 1;
    }
    if (((char)param_1[0xd1] != '\0') && (*(char *)(*(int *)(param_1[0xcf] + 0x28) + 0x80) == '\0'))
    {
LAB_0046a738:
      (**(code **)(param_1[0xcd] + 0x1c))(iVar2);
      (**(code **)(param_1[0xcd] + 0x18))(iVar2);
      param_1[0xd8] = iVar2;
      return 1;
    }
    cVar1 = (**(code **)(param_1[0xcd] + 0x14))(iVar2);
    if (cVar1 != '\0') {
      param_1[0xd6] = param_1[0xd7];
      param_1[0xd7] = iVar2;
    }
  }
  param_1[0xd6] = param_1[0xd7];
  (**(code **)(param_1[0xcd] + 0x18))(iVar2);
  param_1[0xd8] = iVar2;
  return 1;
}


