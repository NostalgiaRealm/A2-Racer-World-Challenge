
/* ==== FUN_0046e090 @ 0046e090 ==== 
 * signature: undefined FUN_0046e090(void)
 * body: 0046e090-0046e208
 */

int * __thiscall FUN_0046e090(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 *unaff_retaddr;
  undefined *puVar8;
  undefined4 *puVar9;
  int local_4;
  
  local_4 = param_1;
  FUN_00475330(&local_4,s_Rotator_d_0063152c,*(undefined4 *)(param_1 + 0xc));
  uVar3 = param_3;
  puVar9 = &param_3;
  iVar4 = local_4 + 6;
  puVar8 = &DAT_00631330;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(puVar8,iVar4);
  uVar5 = FUN_00479110(puVar9);
  FUN_00475eb0(uVar5);
  FUN_00475e70();
  piVar6 = (int *)thunk_FUN_00479a60(0xc0);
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
    piVar6[0x2c] = 0;
    piVar6[0x2d] = 0;
    piVar6[0x2e] = 0;
    piVar6[0x2f] = 0;
    *piVar6 = (int)&PTR_FUN_0060b494;
    FUN_0046b090(1,0);
  }
  puVar2 = param_2;
  FUN_0049e4c0(param_2,piVar6[0xc]);
  puVar9 = &param_3;
  param_2 = (undefined4 *)uVar3;
  param_3 = param_3 & 0xffffff00;
  uVar5 = extraout_ECX;
  FUN_00475d20(s_Properties_0062fe84);
  uVar5 = FUN_0046d370(&param_2,uVar5,puVar9);
  (**(code **)(*piVar6 + 0x48))(uVar5);
  if (((char)param_2 != '\0') && (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  iVar4 = puVar2[6];
  if (iVar4 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_004a16b0(iVar4);
    if (iVar7 == 0) {
      iVar7 = FUN_0046cf70(iVar4);
    }
  }
  FUN_0049dff0(iVar7);
  FUN_00475e70();
  piVar1 = puVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*puVar2)(1);
  }
  return piVar6;
}


