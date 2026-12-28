
/* ==== FUN_00576370 @ 00576370 ==== 
 * signature: undefined FUN_00576370(void)
 * body: 00576370-00576594
 */

uint __fastcall FUN_00576370(uint *param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  cVar1 = *(char *)param_1[2];
  uVar6 = *(uint *)((char *)param_1[2] + 0xc);
  piVar3 = *(int **)(param_1[3] + 0xc);
  cVar2 = (char)param_1[4];
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = *(byte *)(uVar6 + 0x14) >> 1 & 7;
  param_1[1] = *(byte *)(piVar3 + 5) >> 1 & 7;
  if ((*param_1 == 2) && (*(int *)(uVar6 + 0xa0) == 0)) {
    *param_1 = 5;
  }
  if ((param_1[1] == 2) && (uVar6 = piVar3[0x28], uVar6 == 0)) {
    param_1[1] = 5;
  }
  if (cVar1 != '\0') {
    if (cVar2 == '\0') {
      if (param_1[1] != 3) {
        return uVar6;
      }
      *(undefined1 *)(param_1 + 5) = 1;
      return uVar6;
    }
    uVar6 = *param_1;
    if (uVar6 == 0) {
      uVar6 = param_1[1];
      if (uVar6 != 0) {
        if (uVar6 != 3) {
          *(undefined1 *)(param_1 + 5) = 1;
          return uVar6;
        }
LAB_00576575:
        *(undefined1 *)((int)param_1 + 0x12) = 1;
        *(undefined1 *)(param_1 + 5) = 1;
        return uVar6;
      }
    }
    else {
      if (uVar6 != 3) {
        if (uVar6 == 5) {
          if (param_1[1] == 0) {
            return 0;
          }
          *(undefined1 *)(param_1 + 5) = 1;
          return param_1[1];
        }
        goto LAB_00576510;
      }
      uVar6 = param_1[1];
      if (uVar6 != 0) {
        if (uVar6 != 3) {
          *(undefined1 *)(param_1 + 5) = 1;
          return uVar6;
        }
        goto LAB_00576575;
      }
    }
LAB_00576467:
    *(undefined1 *)((int)param_1 + 0x12) = 1;
    return 0;
  }
  uVar4 = *param_1;
  if (uVar4 == 0) {
    uVar6 = param_1[1];
    if (uVar6 == 0) {
      if (cVar2 == '\0') {
        return 0;
      }
      goto LAB_00576467;
    }
    if (uVar6 == 3) {
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      if (cVar2 == '\0') {
        return 0;
      }
      *(undefined1 *)((int)param_1 + 0x12) = 1;
      return 0;
    }
    uVar6 = uVar6 - 5;
    if (uVar6 != 0) {
      if (cVar2 == '\0') {
        return uVar6;
      }
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      return uVar6;
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    for (puVar7 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00666f00) goto LAB_005764c5;
    }
  }
  else {
    if (uVar4 != 3) {
      uVar6 = param_1[1];
      if (uVar4 == 5) {
        if (uVar6 != 0) {
          if ((uVar6 != 3) && (uVar6 = uVar6 - 5, uVar6 != 0)) {
            *(undefined1 *)((int)param_1 + 0x13) = 1;
            if (cVar2 == '\0') {
              return uVar6;
            }
            *(undefined1 *)((int)param_1 + 0x11) = 1;
            return uVar6;
          }
          goto LAB_005764f5;
        }
      }
      else {
        if (uVar6 != 0) {
          if (uVar6 == 3) {
            *(undefined1 *)((int)param_1 + 0x11) = 1;
            if (cVar2 == '\0') {
              return 0;
            }
            *(undefined1 *)((int)param_1 + 0x13) = 1;
            return 0;
          }
          uVar6 = uVar6 - 5;
        }
        if (cVar2 == '\0') {
          return uVar6;
        }
      }
LAB_00576510:
      *(undefined1 *)((int)param_1 + 0x13) = 1;
      return uVar6;
    }
    uVar6 = param_1[1];
    if (uVar6 != 0) {
      if (uVar6 == 3) {
LAB_005764f5:
        *(undefined1 *)((int)param_1 + 0x11) = 1;
        *(undefined1 *)((int)param_1 + 0x13) = 1;
        return 0;
      }
      uVar6 = uVar6 - 5;
      if (uVar6 != 0) {
        *(undefined1 *)((int)param_1 + 0x13) = 1;
        if (cVar2 == '\0') {
          return uVar6;
        }
        *(undefined1 *)((int)param_1 + 0x11) = 1;
        return uVar6;
      }
    }
    *(undefined1 *)((int)param_1 + 0x13) = 1;
    if (cVar2 == '\0') {
      return 0;
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    for (puVar7 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00666f00) goto LAB_005764c5;
    }
  }
  bVar5 = 0;
LAB_00576436:
  if ((-(uint)bVar5 & (uint)piVar3) == 0) {
    return 0;
  }
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  return -(uint)bVar5 & (uint)piVar3;
LAB_005764c5:
  bVar5 = 1;
  goto LAB_00576436;
}


