
/* ==== FUN_00485020 @ 00485020 ==== 
 * signature: undefined FUN_00485020(void)
 * body: 00485020-004851ec
 */

undefined4 * FUN_00485020(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EBX;
  undefined1 auStack_8 [4];
  undefined1 local_4 [4];
  
  iVar4 = FUN_00423d90();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_00484610();
  }
  uVar1 = param_1;
  FUN_004780e0(param_1);
  FUN_00477f50(&DAT_00639a60);
  piVar2 = param_2;
  (**(code **)(*param_2 + 0xd0))(&param_1,uVar1,local_4);
  FUN_00478090(auStack_8);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004783d0(&stack0xffffffe8,&stack0xffffffec);
  cVar3 = FUN_00484d80(unaff_EBX,piVar2);
  if (cVar3 == '\0') {
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
    if (unaff_EBX != (undefined4 *)0x0) {
      iVar4 = unaff_EBX[1];
      unaff_EBX[1] = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (unaff_EBX[1] = -1, unaff_EBX != (undefined4 *)0x0)) {
        (**(code **)*unaff_EBX)(1);
      }
    }
    FUN_004780a0();
    return (undefined4 *)0x0;
  }
  cVar3 = FUN_00484ba0(unaff_EBX);
  if (cVar3 == '\0') {
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
    if (unaff_EBX != (undefined4 *)0x0) {
      iVar4 = unaff_EBX[1];
      unaff_EBX[1] = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (unaff_EBX[1] = -1, unaff_EBX != (undefined4 *)0x0)) {
        (**(code **)*unaff_EBX)(1);
      }
    }
    FUN_004780a0();
    return (undefined4 *)0x0;
  }
  cVar3 = FUN_00484f00(unaff_EBX);
  if (cVar3 == '\0') {
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
    if (unaff_EBX != (undefined4 *)0x0) {
      iVar4 = unaff_EBX[1];
      unaff_EBX[1] = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (unaff_EBX[1] = -1, unaff_EBX != (undefined4 *)0x0)) {
        (**(code **)*unaff_EBX)(1);
      }
    }
    FUN_004780a0();
    return (undefined4 *)0x0;
  }
  if (unaff_EBX != (undefined4 *)0x0) {
    iVar4 = unaff_EBX[1];
    unaff_EBX[1] = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (unaff_EBX[1] = -1, unaff_EBX != (undefined4 *)0x0)) {
      (**(code **)*unaff_EBX)(1);
    }
  }
  FUN_004780a0();
  return puVar5;
}


