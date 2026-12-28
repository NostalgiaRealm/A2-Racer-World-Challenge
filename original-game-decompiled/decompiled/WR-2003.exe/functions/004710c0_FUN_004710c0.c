
/* ==== FUN_004710c0 @ 004710c0 ==== 
 * signature: undefined FUN_004710c0(void)
 * body: 004710c0-00471226
 */

int * __thiscall FUN_004710c0(int param_1,undefined4 *param_2,uint param_3)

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
  FUN_004774b0(&local_4,s_Text_d_0063e948,*(undefined4 *)(param_1 + 0xc));
  uVar3 = param_3;
  puVar8 = &param_3;
  iVar4 = local_4 + 6;
  puVar7 = &DAT_0063f5c0;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar7,iVar4);
  uVar5 = FUN_0047b470(puVar8);
  FUN_004780e0(uVar5);
  FUN_004780a0();
  piVar6 = (int *)FUN_00423d90(0x124);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_0049fd30(&local_4,param_1);
    piVar6[0x22] = 0;
    *piVar6 = (int)&PTR_FUN_00616108;
    iVar4 = FUN_00423d90(0x2c);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0045f140();
    }
    FUN_004fbe10(uVar5);
    FUN_00471300(&local_4);
    *piVar6 = (int)&PTR_FUN_00617520;
    FUN_0046cdb0(1,0);
  }
  puVar2 = param_2;
  FUN_004a07e0(param_2,piVar6[0xc]);
  FUN_00471e10(puVar2);
  puVar8 = &param_3;
  param_2 = (undefined4 *)uVar3;
  param_3 = param_3 & 0xffffff00;
  puVar9 = puVar8;
  FUN_00477f50(s_Properties_0063e064);
  uVar5 = FUN_0046f060(&param_2,puVar8,puVar9);
  (**(code **)(*piVar6 + 0x48))(uVar5);
  if (((char)param_2 != '\0') && (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  FUN_00472510();
  FUN_004780a0();
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return piVar6;
}


