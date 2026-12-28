
/* ==== FUN_004d9330 @ 004d9330 ==== 
 * signature: undefined FUN_004d9330(void)
 * body: 004d9330-004d943c
 */

void __thiscall FUN_004d9330(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_4;
  
  local_4 = param_1;
  if (DAT_00665908 == 0) {
    iVar1 = FUN_00423d90(0x38);
    if (iVar1 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if (*(char *)(DAT_00665908 + 5) == '\0') {
    iVar1 = *param_1;
    uVar4 = (**(code **)(iVar1 + 0x60))(param_2,param_3,param_3);
    (**(code **)(iVar1 + 0x48))(uVar4);
    FUN_004a07e0(*(undefined4 *)(param_1[0x25] + 0x11c),1);
  }
  else {
    FUN_00477f50(s_GraphicVehicle_00645690);
    uVar4 = param_3;
    iVar1 = FUN_0049db10(&param_2);
    FUN_004780a0();
    FUN_004774b0(&local_4,s_GraphicalVehicle__d_00645f90,*(undefined4 *)(iVar1 + 0xc));
    iVar2 = FUN_00423d90(0x214);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004ce980(&local_4,iVar1);
    }
    (**(code **)(*param_1 + 0x48))(uVar3,uVar4);
    FUN_004780a0();
  }
  FUN_004a26f0(param_1[0x1b],1);
  FUN_004a0ca0(1);
  FUN_0049de60(param_1[0x25]);
  FUN_004a04c0(param_1);
  return;
}


