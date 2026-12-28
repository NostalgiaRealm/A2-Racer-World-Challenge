
/* ==== FUN_00592e60 @ 00592e60 ==== 
 * signature: undefined FUN_00592e60(void)
 * body: 00592e60-00592fdc
 */

void __fastcall FUN_00592e60(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DAT_00666da0;
  if (DAT_00666da0 != 0) {
    *(int *)(DAT_00666da0 + 4) = *(int *)(DAT_00666da0 + 4) + 1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 8) = iVar3;
  iVar3 = DAT_00666a94;
  if (DAT_00666a94 != 0) {
    *(int *)(DAT_00666a94 + 4) = *(int *)(DAT_00666a94 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0xc) = iVar3;
  iVar3 = DAT_00666c80;
  if (DAT_00666c80 != 0) {
    *(int *)(DAT_00666c80 + 4) = *(int *)(DAT_00666c80 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x10) = iVar3;
  iVar3 = DAT_00666f08;
  if (DAT_00666f08 != 0) {
    *(int *)(DAT_00666f08 + 4) = *(int *)(DAT_00666f08 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x14) = iVar3;
  iVar3 = DAT_00666b34;
  if (DAT_00666b34 != 0) {
    *(int *)(DAT_00666b34 + 4) = *(int *)(DAT_00666b34 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x18) = iVar3;
  iVar3 = DAT_00666b38;
  if (DAT_00666b38 != 0) {
    *(int *)(DAT_00666b38 + 4) = *(int *)(DAT_00666b38 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x1c) = iVar3;
  iVar3 = DAT_006670c0;
  if (DAT_006670c0 != 0) {
    *(int *)(DAT_006670c0 + 4) = *(int *)(DAT_006670c0 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x20) = iVar3;
  iVar3 = DAT_00666bb0;
  if (DAT_00666bb0 != 0) {
    *(int *)(DAT_00666bb0 + 4) = *(int *)(DAT_00666bb0 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x24) = iVar3;
  iVar3 = DAT_00667338;
  if (DAT_00667338 != 0) {
    *(int *)(DAT_00667338 + 4) = *(int *)(DAT_00667338 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x28) = iVar3;
  iVar3 = DAT_006669d8;
  if (DAT_006669d8 != 0) {
    *(int *)(DAT_006669d8 + 4) = *(int *)(DAT_006669d8 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  iVar3 = DAT_00666a78;
  if (DAT_00666a78 != 0) {
    *(int *)(DAT_00666a78 + 4) = *(int *)(DAT_00666a78 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x30) = iVar3;
  iVar3 = DAT_00666c24;
  if (DAT_00666c24 != 0) {
    *(int *)(DAT_00666c24 + 4) = *(int *)(DAT_00666c24 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x34) = iVar3;
  iVar3 = DAT_00666a24;
  if (DAT_00666a24 != 0) {
    *(int *)(DAT_00666a24 + 4) = *(int *)(DAT_00666a24 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x38) = iVar3;
  return;
}


