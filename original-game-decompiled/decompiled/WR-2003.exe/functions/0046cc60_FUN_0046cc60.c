
/* ==== FUN_0046cc60 @ 0046cc60 ==== 
 * signature: undefined FUN_0046cc60(void)
 * body: 0046cc60-0046cda2
 */

undefined4 * __thiscall FUN_0046cc60(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_004774b0(&local_4,s_FocusFollower_d_0063f5c8,*(undefined4 *)(param_1 + 0xc));
  uVar2 = param_3;
  puVar5 = &param_3;
  iVar3 = local_4 + 6;
  puVar6 = &DAT_0063f5c0;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar6,iVar3);
  uVar4 = FUN_0047b470(puVar5);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  puVar5 = (undefined4 *)FUN_00423d90(0xa4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_0049fd30(&local_4,param_1);
    puVar5[0x22] = 0;
    *puVar5 = &PTR_FUN_00616108;
    iVar3 = FUN_00423d90(0x2c);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0045f140();
    }
    FUN_004fbe10(uVar4);
    puVar5[0x23] = 0;
    FUN_004dcef0();
    FUN_00477f50(&DAT_006633a4);
    FUN_00477f50(&DAT_006633a4);
    *(undefined1 *)(puVar5 + 0x28) = 0;
    *puVar5 = &PTR_FUN_00617308;
    FUN_0046cdb0(1,0);
  }
  FUN_004a07e0(param_2,puVar5[0xc]);
  FUN_0046efc0(uVar2);
  FUN_004780a0();
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return puVar5;
}


