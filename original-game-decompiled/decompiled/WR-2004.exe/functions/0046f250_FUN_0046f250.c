
/* ==== FUN_0046f250 @ 0046f250 ==== 
 * signature: undefined FUN_0046f250(void)
 * body: 0046f250-0046f3b6
 */

int * __thiscall FUN_0046f250(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *unaff_retaddr;
  undefined *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_4;
  
  local_4 = param_1;
  FUN_00475330(&local_4,s_Text_d_00630714,*(undefined4 *)(param_1 + 0xc));
  uVar3 = param_3;
  puVar8 = &param_3;
  iVar4 = local_4 + 6;
  puVar7 = &DAT_00631330;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(puVar7,iVar4);
  uVar5 = FUN_00479110(puVar8);
  FUN_00475eb0(uVar5);
  FUN_00475e70();
  piVar6 = (int *)thunk_FUN_00479a60(0x124);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_0049d650(&local_4,param_1);
    piVar6[0x22] = 0;
    *piVar6 = (int)&PTR_FUN_0060a134;
    iVar4 = thunk_FUN_00479a60(0x2c);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0045d730();
    }
    FUN_004f73c0(uVar5);
    FUN_0046f470(&local_4);
    *piVar6 = (int)&PTR_FUN_0060b56c;
    FUN_0046b090(1,0);
  }
  puVar2 = param_2;
  FUN_0049e4c0(param_2,piVar6[0xc]);
  FUN_0046ff40(puVar2);
  puVar8 = &param_3;
  param_2 = (undefined4 *)uVar3;
  param_3 = param_3 & 0xffffff00;
  puVar9 = puVar8;
  FUN_00475d20(s_Properties_0062fe84);
  uVar5 = FUN_0046d370(&param_2,puVar8,puVar9);
  (**(code **)(*piVar6 + 0x48))(uVar5);
  if (((char)param_2 != '\0') && (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  FUN_00470630();
  FUN_00475e70();
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return piVar6;
}


