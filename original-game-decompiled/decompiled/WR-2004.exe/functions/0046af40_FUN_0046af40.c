
/* ==== FUN_0046af40 @ 0046af40 ==== 
 * signature: undefined FUN_0046af40(void)
 * body: 0046af40-0046b082
 */

undefined4 * __thiscall FUN_0046af40(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_00475330(&local_4,s_FocusFollower_d_00631338,*(undefined4 *)(param_1 + 0xc));
  uVar2 = param_3;
  puVar5 = &param_3;
  iVar3 = local_4 + 6;
  puVar6 = &DAT_00631330;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(puVar6,iVar3);
  uVar4 = FUN_00479110(puVar5);
  FUN_00475eb0(uVar4);
  FUN_00475e70();
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0xa4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_0049d650(&local_4,param_1);
    puVar5[0x22] = 0;
    *puVar5 = &PTR_FUN_0060a134;
    iVar3 = thunk_FUN_00479a60(0x2c);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0045d730();
    }
    FUN_004f73c0(uVar4);
    puVar5[0x23] = 0;
    FUN_004bdac0();
    FUN_00475d20(&DAT_00654ebc);
    FUN_00475d20(&DAT_00654ebc);
    *(undefined1 *)(puVar5 + 0x28) = 0;
    *puVar5 = &PTR_FUN_0060b354;
    FUN_0046b090(1,0);
  }
  FUN_0049e4c0(param_2,puVar5[0xc]);
  FUN_0046d2a0(uVar2);
  FUN_00475e70();
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return puVar5;
}


