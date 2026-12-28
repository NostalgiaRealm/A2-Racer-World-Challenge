
/* ==== FUN_004ce3c0 @ 004ce3c0 ==== 
 * signature: undefined FUN_004ce3c0(void)
 * body: 004ce3c0-004ce5ec
 */

undefined4 __thiscall
FUN_004ce3c0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_8;
  int local_4;
  
  uVar8 = param_3;
  FUN_00479e00(&local_4,"General",&DAT_006179e0,&DAT_006179d4);
  param_3 = (undefined4 *)0x0;
  FUN_00477f50(s_Corona_00642558);
  iVar3 = __strcmpi((char *)(local_4 + 6),(char *)(local_8 + 6));
  FUN_004780a0();
  if (iVar3 == 0) {
    FUN_00477f50(s_Corona_00642558);
    uVar5 = param_4;
    FUN_0049db10(&local_8);
    FUN_004780a0();
    uVar7 = 1;
    uVar4 = param_5;
    uVar6 = param_5;
    FUN_0050fda0(&param_2);
    iVar3 = FUN_004a1b10(uVar4,uVar8,uVar5,uVar6,uVar7);
    if (iVar3 == 0) {
      FUN_0041bb00(0);
    }
    else {
      uVar8 = FUN_0047be10(&param_5);
      FUN_0050fda0(uVar8);
      FUN_0041beb0();
      FUN_0041bb00(param_4);
      FUN_0041bad0();
    }
    cVar2 = FUN_004d6160();
    if (cVar2 == '\0') {
      uVar8 = 2;
    }
    else {
      uVar8 = 1;
    }
    FUN_006072a0(uVar8);
    *(undefined4 *)(*(int *)(param_3[2] + 0x88) + 0x168) = 0x447a0000;
    *(undefined4 *)(*(int *)(param_3[2] + 0x88) + 0x16c) = 0x447a0000;
    uVar8 = param_1;
    FUN_004e1e00(param_1);
    FUN_004a06f0(uVar8);
    FUN_004a04c0(param_1);
    FUN_004e1e00(param_1);
    FUN_004a0490(param_1);
    uVar8 = 0;
    if (param_3 != (undefined4 *)0x0) {
      uVar8 = param_3[2];
    }
    FUN_0049de60(uVar8);
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = param_3[2];
    puVar1 = (undefined4 *)param_3[2];
    if (((puVar1 != (undefined4 *)0x0) && (iVar3 = puVar1[1], iVar3 != 0)) &&
       (*(int *)(iVar3 + 4) == 2)) {
      *(undefined4 *)(iVar3 + 8) = 0;
      (**(code **)*puVar1)(1);
    }
    if (param_3 != (undefined4 *)0x0) {
      iVar3 = param_3[1];
      param_3[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (param_3[1] = -1, param_3 != (undefined4 *)0x0)) {
        (**(code **)*param_3)(1);
      }
    }
  }
  FUN_004780a0();
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return uVar8;
}


