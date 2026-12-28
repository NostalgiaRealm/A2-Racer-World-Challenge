
/* ==== FUN_004d5360 @ 004d5360 ==== 
 * signature: undefined FUN_004d5360(void)
 * body: 004d5360-004d546c
 */

void __thiscall FUN_004d5360(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_4;
  
  local_4 = param_1;
  if (DAT_0065739c == 0) {
    iVar1 = thunk_FUN_00479a60(0x38);
    if (iVar1 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if (*(char *)(DAT_0065739c + 5) == '\0') {
    iVar1 = *param_1;
    uVar4 = (**(code **)(iVar1 + 0x60))(param_2,param_3,param_3);
    (**(code **)(iVar1 + 0x48))(uVar4);
    FUN_0049e4c0(*(undefined4 *)(param_1[0x25] + 0x11c),1);
  }
  else {
    FUN_00475d20(s_GraphicVehicle_006372a4);
    uVar4 = param_3;
    iVar1 = FUN_0049b400(&param_2);
    FUN_00475e70();
    FUN_00475330(&local_4,s_GraphicalVehicle__d_00637b70,*(undefined4 *)(iVar1 + 0xc));
    iVar2 = thunk_FUN_00479a60(0x214);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004cab60(&local_4,iVar1);
    }
    (**(code **)(*param_1 + 0x48))(uVar3,uVar4);
    FUN_00475e70();
  }
  FUN_004a02a0(param_1[0x1b],1);
  FUN_0049e970(1);
  FUN_0049b750(param_1[0x25]);
  FUN_0049dff0(param_1);
  return;
}


