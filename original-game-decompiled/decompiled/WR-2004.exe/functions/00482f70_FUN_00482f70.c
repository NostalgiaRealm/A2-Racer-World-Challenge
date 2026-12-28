
/* ==== FUN_00482f70 @ 00482f70 ==== 
 * signature: undefined FUN_00482f70(void)
 * body: 00482f70-004830ac
 */

undefined4 * FUN_00482f70(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EBX;
  undefined1 auStack_8 [4];
  undefined1 local_4 [4];
  
  iVar4 = thunk_FUN_00479a60();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_00482550();
  }
  uVar1 = param_1;
  FUN_00475eb0(param_1);
  FUN_00475d20(&DAT_0062ba08);
  piVar2 = param_2;
  (**(code **)(*param_2 + 0xd0))(&param_1,uVar1,local_4);
  FUN_00475e60(auStack_8);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00476190(&stack0xffffffe8,&stack0xffffffec);
  cVar3 = FUN_00482ce0(unaff_EBX,piVar2);
  if (cVar3 != '\0') {
    cVar3 = FUN_00482ad0(unaff_EBX);
    if (cVar3 != '\0') {
      cVar3 = FUN_00482e60(unaff_EBX);
      if (cVar3 != '\0') {
        if (unaff_EBX != (undefined4 *)0x0) {
          iVar4 = unaff_EBX[1];
          unaff_EBX[1] = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            unaff_EBX[1] = -1;
            (**(code **)*unaff_EBX)(1);
          }
        }
        FUN_00475e70();
        return puVar5;
      }
    }
  }
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  if (unaff_EBX != (undefined4 *)0x0) {
    iVar4 = unaff_EBX[1];
    unaff_EBX[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      unaff_EBX[1] = -1;
      (**(code **)*unaff_EBX)(1);
    }
  }
  FUN_00475e70();
  return (undefined4 *)0x0;
}


