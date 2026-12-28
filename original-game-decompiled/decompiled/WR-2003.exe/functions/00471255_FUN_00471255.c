
/* ==== FUN_00471255 @ 00471255 ==== 
 * signature: undefined FUN_00471255(void)
 * body: 00471255-0047125f
 */

int * __thiscall
FUN_00471255(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int extraout_ECX;
  undefined4 *unaff_ESI;
  undefined *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  *unaff_ESI = &PTR_FUN_006174e8;
  (**(code **)(param_1 + 0x53))();
  FUN_004774b0(&param_2,s_Text_d_0063e948,*(undefined4 *)(extraout_ECX + 0xc));
  uVar3 = param_5;
  puVar8 = &param_5;
  iVar4 = param_2 + 6;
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
    FUN_0049fd30(&param_2,extraout_ECX);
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
    FUN_00471300(&param_2);
    *piVar6 = (int)&PTR_FUN_00617520;
    FUN_0046cdb0(1,0);
  }
  puVar2 = param_4;
  FUN_004a07e0(param_4,piVar6[0xc]);
  FUN_00471e10(puVar2);
  puVar8 = &param_5;
  param_4 = (undefined4 *)uVar3;
  param_5 = param_5 & 0xffffff00;
  puVar9 = puVar8;
  FUN_00477f50(s_Properties_0063e064);
  uVar5 = FUN_0046f060(&param_4,puVar8,puVar9);
  (**(code **)(*piVar6 + 0x48))(uVar5);
  if (((char)param_4 != '\0') && (param_3 != (undefined4 *)0x0)) {
    (**(code **)*param_3)(1);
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


