
/* ==== FUN_005cb170 @ 005cb170 ==== 
 * signature: undefined FUN_005cb170(void)
 * body: 005cb170-005cbc29
 */

int * __thiscall FUN_005cb170(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  int local_10 [4];
  
  piVar6 = param_1 + 0x113;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  iVar7 = 8;
  do {
    FUN_004fbce0(0);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = 8;
  do {
    FUN_005cbc30();
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  param_1[0x26d] = 1;
  param_1[0x26e] = 1;
  param_1[0x26a] = 0;
  param_1[0x26b] = 10;
  param_1[0x26c] = 0;
  param_1[0x26f] = 0;
  param_1[0x281] = 2;
  piVar6 = param_1 + 0x270;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  param_1[0x27f] = 0x3f800000;
  param_1[0x27a] = 0x3f800000;
  param_1[0x275] = 0x3f800000;
  param_1[0x270] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x280) = 0;
  *(undefined1 *)(param_1 + 0x282) = 1;
  *(undefined1 *)(param_1 + 0x284) = 0;
  param_1[0x283] = 0;
  local_10[0] = 8;
  do {
    FUN_005cbc30();
    local_10[0] = local_10[0] + -1;
  } while (local_10[0] != 0);
  param_1[0x35f] = 0;
  local_10[0] = 8;
  do {
    FUN_005cbc30();
    local_10[0] = local_10[0] + -1;
  } while (local_10[0] != 0);
  local_10[0] = 8;
  do {
    FUN_005cbc30();
    local_10[0] = local_10[0] + -1;
  } while (local_10[0] != 0);
  local_10[0] = 8;
  do {
    FUN_005cbc30();
    local_10[0] = local_10[0] + -1;
  } while (local_10[0] != 0);
  local_10[0] = 8;
  do {
    FUN_005cbc30();
    local_10[0] = local_10[0] + -1;
  } while (local_10[0] != 0);
  local_10[0] = 8;
  do {
    FUN_005cbc30();
    local_10[0] = local_10[0] + -1;
  } while (local_10[0] != 0);
  param_1[0x79b] = 0;
  param_1[0x79c] = 10;
  param_1[0x79d] = 0;
  param_1[0x7a0] = 0;
  param_1[0x7b2] = 2;
  param_1[0x79e] = 1;
  param_1[0x79f] = 1;
  piVar6 = param_1 + 0x7a1;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  param_1[0x7a1] = 0x3f800000;
  param_1[0x7b0] = 0x3f800000;
  param_1[0x7ab] = 0x3f800000;
  param_1[0x7a6] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x7b1) = 0;
  *(undefined1 *)(param_1 + 0x7b3) = 1;
  *(undefined1 *)(param_1 + 0x7b5) = 0;
  param_1[0x7b4] = 0;
  param_1[0x7ba] = 1;
  param_1[0x7bb] = 1;
  param_1[0x7b7] = 0;
  param_1[0x7b8] = 10;
  param_1[0x7b9] = 0;
  param_1[0x7bc] = 0;
  param_1[0x7ce] = 2;
  piVar6 = param_1 + 0x7bd;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  param_1[0x7cc] = 0x3f800000;
  param_1[0x7c7] = 0x3f800000;
  param_1[0x7c2] = 0x3f800000;
  param_1[0x7bd] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x7cd) = 0;
  *(undefined1 *)(param_1 + 1999) = 1;
  *(undefined1 *)(param_1 + 0x7d1) = 0;
  param_1[2000] = 0;
  *(byte *)(param_1 + 0x7e6) = *(byte *)(param_3 + 0x2d) & 1;
  *param_1 = (int)param_2;
  (**(code **)(*param_2 + 4))(param_2);
  param_1[0x3c] = (int)param_3;
  *param_3 = *param_3 + 1;
  param_1[0x119] = param_4;
  *(int *)(param_4 + 0x24) = *(int *)(param_4 + 0x24) + 1;
  param_1[0x3e] = 0;
  piVar6 = param_1 + 0x48;
  iVar7 = 6;
  do {
    piVar6[-1] = 1;
    *piVar6 = 1;
    piVar6[1] = 1;
    piVar6 = piVar6 + 3;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  param_1[0x45] = 1;
  param_1[0x46] = 1;
  param_1[0x43] = 1;
  param_1[0x44] = 3;
  param_1[0x41] = 3;
  param_1[0x42] = 1;
  param_1[0x3f] = 3;
  param_1[0x40] = 3;
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[0x113];
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if ((*piVar6 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[0x113] = (int)puVar3;
  *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) | 1;
  *(ushort *)(param_1[0x113] + 0x14) = *(ushort *)(param_1[0x113] + 0x14) & 0xffe1;
  *(ushort *)(param_1[0x113] + 0x14) = *(ushort *)(param_1[0x113] + 0x14) & 0xfe1f;
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[0x114];
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if ((*piVar6 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[0x114] = (int)puVar3;
  *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) | 1;
  *(ushort *)(param_1[0x114] + 0x14) = *(ushort *)(param_1[0x114] + 0x14) & 0xffed | 0xc;
  *(ushort *)(param_1[0x114] + 0x14) = *(ushort *)(param_1[0x114] + 0x14) & 0xfeff | 0xe0;
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[0x115];
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if ((*piVar6 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[0x115] = (int)puVar3;
  *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) | 1;
  *(ushort *)(param_1[0x115] + 0x14) = *(ushort *)(param_1[0x115] + 0x14) & 0xffe3 | 2;
  *(ushort *)(param_1[0x115] + 0x14) = *(ushort *)(param_1[0x115] + 0x14) & 0xfe5f | 0x40;
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[0x116];
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if ((*piVar6 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[0x116] = (int)puVar3;
  *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) & 0xfffe;
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[0x118];
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if ((*piVar6 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[0x118] = (int)puVar3;
  *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) & 0xfffe;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x112] = 0;
  param_1[0x285] = 0;
  param_1[0x35e] = 0;
  param_1[0x79a] = 0;
  *(undefined1 *)(param_1 + 0x7b6) = 0;
  *(undefined1 *)(param_1 + 0x7d2) = 0;
  param_1[0x7b2] = 0;
  param_1[0x7ce] = 1;
  piVar6 = param_1 + 0x29d;
  iVar7 = 8;
  do {
    *piVar6 = 0;
    piVar6 = piVar6 + 0x1b;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar6 = param_1 + 0x6d9;
  iVar7 = 8;
  do {
    *piVar6 = 2;
    piVar6 = piVar6 + 0x1b;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar6 = param_1 + 0x377;
  iVar7 = 8;
  do {
    *piVar6 = 0;
    piVar6 = piVar6 + 0x1b;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = FUN_00423d90(0x48);
  if (iVar7 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00590a00(2,1,param_5,1);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
  }
  puVar8 = (undefined1 *)(*(int *)puVar3[0xe] + puVar3[0xb]);
  if (*(char *)(param_5 + 0x14) == '\x10') {
    puVar8[1] = 0;
    *puVar8 = 0;
    puVar8[3] = 0xff;
    puVar8[2] = 0xff;
  }
  else if (*(char *)(param_5 + 0x14) == ' ') {
    puVar8[3] = 0;
    puVar8[2] = 0;
    puVar8[1] = 0;
    *puVar8 = 0;
    puVar8[7] = 0xff;
    puVar8[6] = 0xff;
    puVar8[5] = 0xff;
    puVar8[4] = 0xff;
  }
  local_10[0] = 5;
  local_10[1] = 0;
  local_10[2] = 0;
  uVar4 = FUN_00599ba0(puVar3,local_10);
  if (uVar4 != 0) {
    *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
  }
  puVar1 = (undefined4 *)param_1[0x35f];
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if ((*piVar6 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[0x35f] = uVar4;
  param_5 = 10;
  if (uVar4 != 0) {
    piVar6 = *(int **)(uVar4 + 0x20);
    iVar7 = param_1[0x119];
    if (piVar6 != (int *)0x0) {
      do {
        if (piVar6[3] == *(int *)(iVar7 + 4)) {
          if (piVar6 != (int *)0x0) {
            iVar7 = (**(code **)(*piVar6 + 0x10))();
            param_5 = *(int *)(iVar7 + 0x20);
            goto LAB_005cb9a0;
          }
          break;
        }
        piVar6 = (int *)piVar6[1];
      } while (piVar6 != (int *)0x0);
    }
    if (uVar4 != 0) {
      cVar2 = FUN_00407a70(&DAT_006671c8);
      uVar5 = -(uint)(cVar2 != '\0') & uVar4;
      if (((uVar5 != 0) &&
          (cVar2 = (**(code **)(**(int **)(iVar7 + 8) + 0x104))(uVar5), cVar2 != '\0')) &&
         (piVar6 = *(int **)(uVar4 + 0x20), piVar6 != (int *)0x0)) {
        do {
          if (piVar6[3] == *(int *)(iVar7 + 4)) {
            if (piVar6 != (int *)0x0) {
              iVar7 = (**(code **)(*piVar6 + 0x10))();
              param_5 = *(int *)(iVar7 + 0x20);
              goto LAB_005cb9a0;
            }
            break;
          }
          piVar6 = (int *)piVar6[1];
        } while (piVar6 != (int *)0x0);
      }
    }
    param_5 = 10;
  }
LAB_005cb9a0:
  piVar6 = param_1 + 0x438;
  param_3 = (int *)0x8;
  do {
    if (param_1[0x35f] != 0) {
      piVar9 = (int *)(param_1[0x35f] + 4);
      *piVar9 = *piVar9 + 1;
    }
    puVar1 = (undefined4 *)*piVar6;
    if (puVar1 != (undefined4 *)0x0) {
      piVar9 = puVar1 + 1;
      *piVar9 = *piVar9 + -1;
      if ((*piVar9 == 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *piVar6 = param_1[0x35f];
    piVar6[1] = param_5;
    piVar6[2] = 0;
    piVar6[3] = 3;
    piVar6[4] = 3;
    piVar6[5] = 0x20000;
    *(undefined1 *)(piVar6 + 0x16) = 0;
    *(undefined1 *)(piVar6 + 0x18) = 0;
    piVar6[0x19] = 0;
    piVar6[0x17] = 2;
    piVar9 = piVar6 + 6;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = 0;
      piVar9 = piVar9 + 1;
    }
    piVar6 = piVar6 + 0x1b;
    param_3 = (int *)((int)param_3 + -1);
  } while (param_3 != (int *)0x0);
  param_1[0x510] = 0;
  piVar6 = param_1 + 0x528;
  iVar7 = 8;
  do {
    *piVar6 = 2;
    piVar6 = piVar6 + 0x1b;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar6 = param_1 + 0x5e9;
  param_3 = (int *)0x8;
  do {
    if (param_1[0x35f] != 0) {
      piVar9 = (int *)(param_1[0x35f] + 4);
      *piVar9 = *piVar9 + 1;
    }
    puVar1 = (undefined4 *)*piVar6;
    if (puVar1 != (undefined4 *)0x0) {
      piVar9 = puVar1 + 1;
      *piVar9 = *piVar9 + -1;
      if ((*piVar9 == 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *piVar6 = param_1[0x35f];
    piVar6[1] = param_5;
    piVar6[2] = 0;
    piVar6[3] = 3;
    piVar6[4] = 3;
    piVar6[5] = 0x20000;
    *(undefined1 *)(piVar6 + 0x16) = 0;
    *(undefined1 *)(piVar6 + 0x18) = 0;
    piVar6[0x19] = 0;
    piVar6[0x17] = 0;
    piVar9 = piVar6 + 6;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = 0;
      piVar9 = piVar9 + 1;
    }
    piVar6 = piVar6 + 0x1b;
    param_3 = (int *)((int)param_3 + -1);
  } while (param_3 != (int *)0x0);
  param_1[0x6c1] = 0;
  param_1[0x11b] = 2;
  piVar6 = param_1;
  for (iVar7 = 0x3b; piVar6 = piVar6 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar6 = *param_2;
    param_2 = param_2 + 1;
  }
  param_1[0x3d] = 0;
  param_1[0x11a] = 8;
  piVar6 = param_1 + 0x186;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  param_1[399] = 0;
  param_1[400] = 0;
  piVar6 = &DAT_00667038;
  piVar9 = param_1 + 0x7d3;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar9 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar9 = piVar9 + 1;
  }
  param_1[0x7dc] = DAT_00666fb8;
  param_1[0x7dd] = DAT_00666fbc;
  param_1[0x7de] = DAT_00666fc0;
  param_1[0x7e4] = 0;
  param_1[0x7e5] = 0;
  param_1[0x5a] = 2;
  param_1[0x5b] = 2;
  param_1[0x5e] = 2;
  param_1[0x5d] = (-(uint)((param_1[0x1a] & 4U) != 0) & 0xb) + 2;
  param_1[0x60] = 4;
  param_1[99] = 4;
  param_1[100] = 2;
  param_1[0x66] = 4;
  param_1[0x67] = 2;
  param_1[0x61] = (-(uint)((param_1[0x1a] & 8U) != 0) & 2) + 2;
  param_1[0x7e1] = (int)FUN_005cf630;
  param_1[0x7e2] = (int)FUN_005cf630;
  param_1[0x7e3] = (int)FUN_005cf630;
  param_1[0x75] = 0x12;
  param_1[0x76] = 1;
  param_1[0x74] = 2;
  param_1[0x70] = 4;
  param_1[0x6f] = 4;
  param_1[0x6c] = 0xd;
  param_1[0x69] = 7;
  param_1[0x72] = 5;
  param_1[0x7df] = (int)FUN_005cf2b0;
  param_1[0x7e0] = (int)FUN_005cf470;
  if (puVar3 != (undefined4 *)0x0) {
    piVar6 = puVar3 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return param_1;
}


