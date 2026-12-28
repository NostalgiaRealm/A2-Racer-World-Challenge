
/* ==== FUN_0046cbf0 @ 0046cbf0 ==== 
 * signature: undefined FUN_0046cbf0(void)
 * body: 0046cbf0-0046cda9
 */

void __thiscall FUN_0046cbf0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  FUN_00475cf0();
  FUN_00475eb0(param_1 + 0x9c);
  if (*(char *)(param_1 + 0xa4) != '\0') {
    FUN_00475fd0(s__Pressed_00631478);
  }
  uVar3 = FUN_00475c40(&local_4,&DAT_0062fff8,param_2);
  FUN_00475f90(uVar3);
  FUN_00475e70();
  if (*(char *)(param_1 + 0xa4) != '\0') {
    FUN_00475fd0(s__Pressed_00631478);
  }
  local_4 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    FUN_0046d5d0();
    local_4[2] = 0;
    *(undefined1 *)(local_4 + 3) = 0;
    *(undefined1 *)((int)local_4 + 0xd) = 0;
    *(undefined1 *)((int)local_4 + 0xe) = 1;
    *local_4 = &PTR_FUN_00609f80;
    FUN_00475e60(local_8);
    *local_4 = &PTR_FUN_00609f98;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x88);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  if (local_4 != (undefined4 *)0x0) {
    local_4[2] = puVar4;
    FUN_00495670(&local_4);
  }
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  FUN_00475eb0(param_2);
  FUN_00475eb0(param_1 + 0x9c);
  if (*(char *)(param_1 + 0xa4) != '\0') {
    FUN_00475fd0(s__Pressed_00631478);
  }
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0045dec0(1,1,0);
    FUN_00475e60(local_8);
    *puVar4 = &PTR_FUN_00609f98;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  param_2 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = puVar2;
    FUN_00495670(&param_2);
  }
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_00475e70();
  return;
}


