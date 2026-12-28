
/* ==== FUN_0045e3e0 @ 0045e3e0 ==== 
 * signature: undefined FUN_0045e3e0(void)
 * body: 0045e3e0-0045e59b
 */

void __thiscall FUN_0045e3e0(int param_1,char param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_1 + 0x90);
  iVar4 = 3;
  do {
    if (*piVar5 != 0) {
      FUN_00592e60();
    }
    puVar2 = (undefined4 *)*piVar5;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar5 = (int *)(param_1 + 0x9c);
  iVar4 = 0xb;
  do {
    puVar2 = (undefined4 *)*piVar5;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = *(undefined4 **)(param_1 + 200);
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = puVar2 + 1;
    *piVar5 = *piVar5 + -1;
    if ((*piVar5 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 200) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0xcc);
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = puVar2 + 1;
    *piVar5 = *piVar5 + -1;
    if ((*piVar5 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0xcc) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0xd0);
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = puVar2 + 1;
    *piVar5 = *piVar5 + -1;
    if ((*piVar5 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (*(int *)(param_1 + 0x1c4) != 0) {
    FUN_00423dd0(*(int *)(param_1 + 0x1c4));
  }
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  if (param_2 != '\0') {
    FUN_0045e9f0();
    FUN_0045e7a0();
    FUN_0045ec80();
  }
  *(int *)(param_1 + 0x1c0) = param_3;
  if (param_3 != 0) {
    puVar2 = (undefined4 *)FUN_00423d90(param_3 * 4);
    *(undefined4 **)(param_1 + 0x1c4) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x1c0) = 0;
    }
    else {
      for (uVar3 = *(uint *)(param_1 + 0x1c0) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar2 = 0;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
    }
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(char *)(param_1 + 0xd4) = param_2;
  *(undefined1 *)(param_1 + 0xf0) = 1;
  *(undefined4 *)(param_1 + 0x1b4) = 0x40f86a00;
  *(undefined4 *)(param_1 + 0x1bc) = 0xc0f86a00;
  return;
}


