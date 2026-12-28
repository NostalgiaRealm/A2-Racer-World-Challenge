
/* ==== FUN_006065c0 @ 006065c0 ==== 
 * signature: undefined FUN_006065c0(void)
 * body: 006065c0-00606842
 */

undefined4 * __thiscall FUN_006065c0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = &PTR_FUN_00620494;
  param_1[3] = param_1[1] + 0x4000;
  if (DAT_00668c8c == (undefined4 *)0x0) {
    iVar3 = FUN_00423d90(0x1c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_0056a680(param_1[3] + 1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    if (DAT_00668c8c != (undefined4 *)0x0) {
      FUN_004019a0();
    }
    DAT_00668c8c = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    if (param_1[0xb] != 0) {
      FUN_004019a0();
    }
  }
  else {
    if (DAT_00668c8c[2] != param_1[1] + 0x4001) {
      iVar3 = FUN_00423d90(0x1c);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_0056a680(param_1[3] + 1);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = puVar4[1] + 1;
        }
      }
      puVar2 = DAT_00668c8c;
      if (DAT_00668c8c != (undefined4 *)0x0) {
        piVar1 = DAT_00668c8c + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      DAT_00668c8c = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      puVar4 = (undefined4 *)param_1[0xb];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
      param_1[0xb] = DAT_00668c8c;
      goto LAB_00606702;
    }
    DAT_00668c8c[1] = DAT_00668c8c[1] + 1;
    puVar4 = (undefined4 *)param_1[0xb];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
  }
  param_1[0xb] = DAT_00668c8c;
LAB_00606702:
  iVar3 = FUN_0056a7d0();
  param_1[2] = iVar3;
  *(undefined1 *)(iVar3 + param_1[3]) = 0x52;
  param_1[8] = param_1[1] * 2 + 0x4000;
  if (DAT_00668c84 == (undefined4 *)0x0) {
    iVar3 = FUN_00423d90(0x1c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_0056a680(param_1[8] + 1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    if (DAT_00668c84 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
    DAT_00668c84 = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    if (param_1[0xc] != 0) {
      FUN_004019a0();
    }
    param_1[0xc] = DAT_00668c84;
  }
  else if (DAT_00668c84[2] == param_1[1] * 2 + 0x4001) {
    DAT_00668c84[1] = DAT_00668c84[1] + 1;
    puVar4 = (undefined4 *)param_1[0xc];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
    param_1[0xc] = DAT_00668c84;
  }
  else {
    iVar3 = FUN_00423d90(0x1c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_0056a680(param_1[8] + 1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    puVar2 = DAT_00668c84;
    if (DAT_00668c84 != (undefined4 *)0x0) {
      piVar1 = DAT_00668c84 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_00668c84 = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar4 = (undefined4 *)param_1[0xc];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
    param_1[0xc] = DAT_00668c84;
  }
  iVar3 = FUN_0056a7d0();
  param_1[7] = iVar3;
  *(undefined1 *)(param_1[8] + iVar3) = 0x54;
  return param_1;
}


