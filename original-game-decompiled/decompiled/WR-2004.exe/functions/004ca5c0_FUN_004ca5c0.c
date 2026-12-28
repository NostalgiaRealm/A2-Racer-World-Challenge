
/* ==== FUN_004ca5c0 @ 004ca5c0 ==== 
 * signature: undefined FUN_004ca5c0(void)
 * body: 004ca5c0-004ca7ea
 */

undefined4 __thiscall
FUN_004ca5c0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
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
  FUN_00477af0(&local_4,"General",&DAT_0060ba08,&DAT_0060b9fc);
  param_3 = (undefined4 *)0x0;
  FUN_00475d20(s_Corona_0063423c);
  iVar3 = __strcmpi((char *)(local_4 + 6),(char *)(local_8 + 6));
  FUN_00475e70();
  if (iVar3 == 0) {
    FUN_00475d20(s_Corona_0063423c);
    uVar5 = param_4;
    FUN_0049b400(&local_8);
    FUN_00475e70();
    uVar7 = 1;
    uVar4 = param_5;
    uVar6 = param_5;
    FUN_004bf620(&param_2);
    iVar3 = FUN_0049f750(uVar4,uVar8,uVar5,uVar6,uVar7);
    if (iVar3 == 0) {
      FUN_0041b330(0);
    }
    else {
      uVar8 = FUN_00479ca0(&param_5);
      FUN_004bf620(uVar8);
      FUN_0053eb80();
      FUN_0041b330(param_4);
      FUN_0041b5d0();
    }
    cVar2 = FUN_00500da0();
    if (cVar2 == '\0') {
      uVar8 = 2;
    }
    else {
      uVar8 = 1;
    }
    FUN_005b8730(uVar8);
    *(undefined4 *)(*(int *)(param_3[2] + 0x88) + 0x168) = 0x447a0000;
    *(undefined4 *)(*(int *)(param_3[2] + 0x88) + 0x16c) = 0x447a0000;
    uVar8 = param_1;
    FUN_00514240(param_1);
    FUN_0049e290(uVar8);
    FUN_0049dff0(param_1);
    FUN_00514240(param_1);
    FUN_0049ded0(param_1);
    uVar8 = 0;
    if (param_3 != (undefined4 *)0x0) {
      uVar8 = param_3[2];
    }
    FUN_0049b750(uVar8);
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
      if (iVar3 + -1 == 0) {
        param_3[1] = -1;
        (**(code **)*param_3)(1);
      }
    }
  }
  FUN_00475e70();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return uVar8;
}


