
/* ==== FUN_0058a1e0 @ 0058a1e0 ==== 
 * signature: undefined FUN_0058a1e0(void)
 * body: 0058a1e0-0058a463
 */

undefined4 __thiscall
FUN_0058a1e0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6
            ,int param_7,int param_8,int param_9,int param_10)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_9 != param_1[0x22]) {
    FUN_0058a520(param_5 + 0x60);
    param_1[0x22] = param_9;
  }
  if (param_10 != param_2[0x22]) {
    FUN_0058a520(param_6 + 0x60);
    param_2[0x22] = param_10;
  }
  iVar2 = FUN_0058a720(param_2 + 1);
  if (iVar2 != 0) {
    if ((param_7 == 0) || (param_8 == 0)) {
      uVar3 = FUN_00589ec0(param_2,param_3,param_4,param_5,param_6);
      return uVar3;
    }
    cVar1 = (**(code **)(*param_1 + 4))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_2 + 4))();
      if (cVar1 == '\0') {
        if (((int *)param_1[0x20] == (int *)0x0) || (param_1[0x21] == 0)) goto LAB_0058a42e;
        iVar2 = (**(code **)(*(int *)param_1[0x20] + 0xc))
                          (param_2,param_3,param_4,param_5,param_6,param_7 + -1,param_8,param_9,
                           param_10);
        if (iVar2 == 1) {
          return 1;
        }
        iVar2 = *(int *)param_1[0x21];
      }
      else {
        if (((int *)param_1[0x20] == (int *)0x0) || (param_1[0x21] == 0)) {
LAB_0058a42e:
          uVar3 = FUN_00589ec0(param_2,param_3,param_4,param_5,param_6);
          return uVar3;
        }
        iVar2 = (**(code **)(*(int *)param_1[0x20] + 0xc))
                          (param_2,param_3,param_4,param_5,param_6,param_7 + -1,param_8,param_9,
                           param_10);
        if (iVar2 == 1) {
          return 1;
        }
        iVar2 = *(int *)param_1[0x21];
      }
      iVar2 = (**(code **)(iVar2 + 0xc))
                        (param_2,param_8,param_9,param_5,param_6,unaff_ESI,unaff_EBP,unaff_EBX,
                         unaff_retaddr);
    }
    else {
      cVar1 = (**(code **)(*param_2 + 4))();
      if ((cVar1 == '\0') && ((param_2[0x20] != 0 || (param_2[0x21] != 0)))) {
        param_8 = param_8 + -1;
        iVar2 = (**(code **)(*param_1 + 0xc))
                          (param_2[0x20],param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_10);
        if (iVar2 == 1) {
          return 1;
        }
        iVar2 = (**(code **)(*param_1 + 0xc))
                          (param_2[0x21],param_8,param_9,param_5,param_6,unaff_ESI,unaff_EBP,
                           unaff_EBX,unaff_retaddr);
      }
      else {
        iVar2 = FUN_00589ec0(param_2,param_3,param_4,param_5,param_6);
      }
    }
    if (iVar2 == 1) {
      return 1;
    }
  }
  return 0;
}


