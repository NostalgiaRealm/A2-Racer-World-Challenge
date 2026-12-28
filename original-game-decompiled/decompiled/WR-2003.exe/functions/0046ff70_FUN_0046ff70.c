
/* ==== FUN_0046ff70 @ 0046ff70 ==== 
 * signature: undefined FUN_0046ff70(void)
 * body: 0046ff70-004700ec
 */

int * __thiscall FUN_0046ff70(int param_1,undefined4 *param_2,uint param_3)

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
  FUN_004774b0(&local_4,s_Rotator_d_0063f7d0,*(undefined4 *)(param_1 + 0xc));
  uVar3 = param_3;
  puVar9 = &param_3;
  iVar4 = local_4 + 6;
  puVar8 = &DAT_0063f5c0;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar8,iVar4);
  uVar5 = FUN_0047b470(puVar9);
  FUN_004780e0(uVar5);
  FUN_004780a0();
  piVar6 = (int *)FUN_00423d90(0xc0);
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
    piVar6[0x2c] = 0;
    piVar6[0x2d] = 0;
    piVar6[0x2e] = 0;
    piVar6[0x2f] = 0;
    *piVar6 = (int)&PTR_FUN_0061744c;
    FUN_0046cdb0(1,0);
  }
  puVar2 = param_2;
  FUN_004a07e0(param_2,piVar6[0xc]);
  puVar9 = &param_3;
  param_2 = (undefined4 *)uVar3;
  param_3 = param_3 & 0xffffff00;
  uVar5 = extraout_ECX;
  FUN_00477f50(s_Properties_0063e064);
  uVar5 = FUN_0046f060(&param_2,uVar5,puVar9);
  (**(code **)(*piVar6 + 0x48))(uVar5);
  if (((char)param_2 != '\0') && (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  iVar4 = puVar2[6];
  if (iVar4 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_004a3b30(iVar4);
    if (iVar7 == 0) {
      iVar7 = FUN_0046ecc0(iVar4);
    }
  }
  FUN_004a04c0(iVar7);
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


