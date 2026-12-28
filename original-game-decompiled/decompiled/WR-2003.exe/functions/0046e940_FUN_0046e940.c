
/* ==== FUN_0046e940 @ 0046e940 ==== 
 * signature: undefined FUN_0046e940(void)
 * body: 0046e940-0046eaf9
 */

void __thiscall FUN_0046e940(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  FUN_00477f20();
  FUN_004780e0(param_1 + 0x9c);
  if (*(char *)(param_1 + 0xa4) != '\0') {
    FUN_00478200(s__Pressed_0063f714);
  }
  uVar3 = FUN_00477e60(&local_4,&DAT_0063e1e8,param_2);
  FUN_004781c0(uVar3);
  FUN_004780a0();
  if (*(char *)(param_1 + 0xa4) != '\0') {
    FUN_00478200(s__Pressed_0063f714);
  }
  local_4 = (undefined4 *)FUN_00423d90(0x14);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    FUN_0046f440();
    local_4[2] = 0;
    *(undefined1 *)(local_4 + 3) = 0;
    *(undefined1 *)((int)local_4 + 0xd) = 0;
    *(undefined1 *)((int)local_4 + 0xe) = 1;
    *local_4 = &PTR_FUN_00615f7c;
    FUN_00478090(local_8);
    *local_4 = &PTR_FUN_00615f94;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x88);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  if (local_4 != (undefined4 *)0x0) {
    local_4[2] = puVar4;
    FUN_004b6b50(&local_4);
  }
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  FUN_004780e0(param_2);
  FUN_004780e0(param_1 + 0x9c);
  if (*(char *)(param_1 + 0xa4) != '\0') {
    FUN_00478200(s__Pressed_0063f714);
  }
  puVar4 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0045f880(1,1,0);
    FUN_00478090(local_8);
    *puVar4 = &PTR_FUN_00615f94;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  param_2 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = puVar2;
    FUN_004b6b50(&param_2);
  }
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004780a0();
  return;
}


