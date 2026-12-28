
/* ==== FUN_0045fe20 @ 0045fe20 ==== 
 * signature: undefined FUN_0045fe20(void)
 * body: 0045fe20-004600df
 */

undefined4 * __thiscall FUN_0045fe20(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  
  FUN_0049fd30(param_2,param_3);
  param_1[0x22] = 0;
  *param_1 = &PTR_FUN_00616108;
  iVar4 = FUN_00423d90(0x2c);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0045f140();
  }
  FUN_004fbe10(uVar5);
  FUN_004dcef0();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  FUN_004dcef0();
  FUN_00477f50(s_Enabled_0063e014);
  puVar1 = param_1 + 0x29;
  FUN_00474cc0(&param_3,1,1);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar1 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_Visible_0063e00c);
  puVar2 = param_1 + 0x3b;
  FUN_004600f0(&param_3,0,1);
  *puVar2 = &PTR_FUN_006160c0;
  FUN_004780a0();
  FUN_00477f50(s_ContextHelp_0063e184);
  uVar6 = 0;
  uVar5 = extraout_ECX;
  FUN_00477f50(&DAT_006633a4);
  FUN_004602d0(&param_3,uVar5,uVar6);
  FUN_004780a0();
  FUN_00477f50(s_ContextHelpID_0063e174);
  puVar3 = param_1 + 0x59;
  FUN_00474df0(&param_3,0xffffffff,0);
  *puVar3 = &PTR_FUN_0061609c;
  FUN_004780a0();
  *(undefined1 *)(param_1 + 0x65) = 1;
  *param_1 = &PTR_FUN_00616000;
  if (param_1 != (undefined4 *)param_1[0x3d]) {
    if ((undefined4 *)param_1[0x3d] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00474b80(&param_3);
    }
    param_1[0x3d] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x2b]) {
    if ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00474b80(&param_3);
    }
    param_1[0x2b] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x4f]) {
    if ((undefined4 *)param_1[0x4f] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x4d;
      FUN_00474b80(&param_3);
    }
    param_1[0x4f] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0x4d;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x5b]) {
    if ((undefined4 *)param_1[0x5b] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00474b80(&param_3);
    }
    param_1[0x5b] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_004b6b50(&param_3);
    }
  }
  iVar4 = FUN_00423d90(0x18);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0046ca30(param_1,FUN_00460bc0,0);
  }
  FUN_0046cb20(uVar5);
  iVar4 = FUN_00423d90(0x18);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0046ca30(param_1,FUN_00460bf0,0);
  }
  FUN_0046cb20(uVar5);
  return param_1;
}


