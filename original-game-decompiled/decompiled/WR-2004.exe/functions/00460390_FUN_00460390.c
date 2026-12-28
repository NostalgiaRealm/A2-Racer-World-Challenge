
/* ==== FUN_00460390 @ 00460390 ==== 
 * signature: undefined FUN_00460390(void)
 * body: 00460390-004605d5
 */

undefined4 __thiscall FUN_00460390(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(*param_2 + 0xc);
  iVar1 = param_1[0xcb];
  if (iVar5 == 0x3e9) {
    iVar5 = iVar1 + -1;
    if (iVar5 < 0) {
      if ((char)param_1[0xe1] == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = param_1[0xd7] + -1;
      }
    }
    if ((char)param_1[0xe1] != '\0') {
      if (iVar5 < iVar1) {
        iVar4 = iVar1 - iVar5;
      }
      else {
        iVar4 = iVar5 - iVar1;
      }
      if (param_1[0xd7] - iVar4 < iVar4) {
        if (iVar5 < iVar1) {
          iVar1 = iVar1 + 1;
          if (iVar1 < param_1[0xd7]) {
            do {
              FUN_00472ee0(iVar1);
              iVar1 = iVar1 + 1;
            } while (iVar1 < param_1[0xd7]);
          }
          iVar1 = 0;
          if (-1 < iVar5) {
            do {
              FUN_00472ee0(iVar1);
              iVar1 = iVar1 + 1;
            } while (iVar1 <= iVar5);
          }
        }
        iVar1 = param_1[0xcb];
        if (iVar5 <= iVar1) {
          return 1;
        }
        while (iVar1 = iVar1 + -1, -1 < iVar1) {
          FUN_00472ee0(iVar1);
        }
        iVar1 = param_1[0xd7] + -1;
        if (iVar1 < iVar5) {
          return 1;
        }
        do {
          FUN_00472ee0(iVar1);
          iVar1 = iVar1 + -1;
        } while (iVar5 <= iVar1);
        return 1;
      }
    }
    if (iVar1 < iVar5) {
      while (iVar1 = iVar1 + 1, iVar1 <= iVar5) {
        FUN_00472ee0(iVar1);
      }
    }
    iVar1 = param_1[0xcb];
    if (iVar5 < iVar1) {
      while (iVar1 = iVar1 + -1, iVar5 <= iVar1) {
        FUN_00472ee0(iVar1);
      }
    }
    return 1;
  }
  if (iVar5 == 0x3ea) {
    iVar1 = iVar1 + 1;
    if (param_1[0xd7] <= iVar1) {
      if ((char)param_1[0xe1] != '\0') {
        FUN_004605f0(0);
        return 1;
      }
      iVar1 = param_1[0xd7] + -1;
    }
    FUN_004605f0(iVar1);
    return 1;
  }
  switch(iVar5) {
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
  iVar1 = (**(code **)(*param_1 + 0x84))();
  if ((iVar1 != 0) && (piVar2 = (int *)(**(code **)(*param_1 + 0x84))(), piVar2 != param_1)) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
    uVar3 = (**(code **)(*piVar2 + 0x7c))(param_2,param_3);
    return uVar3;
  }
  return 0;
}


