
/* ==== FUN_00570e30 @ 00570e30 ==== 
 * signature: undefined FUN_00570e30(void)
 * body: 00570e30-0057105c
 */

uint __fastcall FUN_00570e30(uint *param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  cVar1 = *(char *)param_1[2];
  uVar5 = *(uint *)((char *)param_1[2] + 0xc);
  piVar3 = *(int **)(param_1[3] + 0xc);
  cVar2 = (char)param_1[4];
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = *(byte *)(uVar5 + 0x14) >> 1 & 7;
  param_1[1] = *(byte *)(piVar3 + 5) >> 1 & 7;
  if ((*param_1 == 2) && (*(int *)(uVar5 + 0xa0) == 0)) {
    *param_1 = 5;
  }
  if ((param_1[1] == 2) && (uVar5 = piVar3[0x28], uVar5 == 0)) {
    param_1[1] = 5;
  }
  if (cVar1 != '\0') {
    if (cVar2 == '\0') {
      if (param_1[1] != 3) {
        return uVar5;
      }
      *(undefined1 *)(param_1 + 5) = 1;
      return uVar5;
    }
    uVar5 = *param_1;
    if (uVar5 == 0) {
      uVar5 = param_1[1];
      if (uVar5 != 0) {
        if (uVar5 != 3) {
          *(undefined1 *)(param_1 + 5) = 1;
          return uVar5;
        }
LAB_0057103b:
        *(undefined1 *)((int)param_1 + 0x12) = 1;
        *(undefined1 *)(param_1 + 5) = 1;
        return uVar5;
      }
    }
    else {
      if (uVar5 != 3) {
        if (uVar5 == 5) {
          if (param_1[1] == 0) {
            return 0;
          }
          *(undefined1 *)(param_1 + 5) = 1;
          return param_1[1];
        }
        goto LAB_00570fd1;
      }
      uVar5 = param_1[1];
      if (uVar5 != 0) {
        if (uVar5 != 3) {
          *(undefined1 *)(param_1 + 5) = 1;
          return uVar5;
        }
        goto LAB_0057103b;
      }
    }
LAB_00570f17:
    *(undefined1 *)((int)param_1 + 0x12) = 1;
    return 0;
  }
  uVar7 = *param_1;
  if (uVar7 == 0) {
    uVar5 = param_1[1];
    if (uVar5 == 0) {
      if (cVar2 == '\0') {
        return 0;
      }
      goto LAB_00570f17;
    }
    if (uVar5 == 3) {
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      if (cVar2 == '\0') {
        return 0;
      }
      *(undefined1 *)((int)param_1 + 0x12) = 1;
      return 0;
    }
    uVar5 = uVar5 - 5;
    if (uVar5 != 0) {
      if (cVar2 == '\0') {
        return uVar5;
      }
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      return uVar5;
    }
    for (puVar6 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00658890) goto LAB_00570ef3;
    }
  }
  else {
    if (uVar7 != 3) {
      uVar5 = param_1[1];
      if (uVar7 != 5) {
        if (uVar5 != 0) {
          if (uVar5 == 3) {
            *(undefined1 *)((int)param_1 + 0x11) = 1;
            if (cVar2 == '\0') {
              return 0;
            }
            *(undefined1 *)((int)param_1 + 0x13) = 1;
            return 0;
          }
          uVar5 = uVar5 - 5;
        }
        if (cVar2 == '\0') {
          return uVar5;
        }
LAB_00570fd1:
        *(undefined1 *)((int)param_1 + 0x13) = 1;
        return uVar5;
      }
      if (uVar5 == 0) goto LAB_00570fd1;
      *(undefined1 *)((int)param_1 + 0x13) = 1;
      uVar7 = 0;
      if (uVar5 != 3) {
        uVar5 = uVar5 - 5;
        uVar7 = 0;
        if (uVar5 != 0) {
          if (cVar2 == '\0') {
            return uVar5;
          }
          *(undefined1 *)((int)param_1 + 0x11) = 1;
          return uVar5;
        }
      }
      goto LAB_00570f90;
    }
    uVar5 = param_1[1];
    if (uVar5 != 0) {
      if (uVar5 == 3) {
        *(undefined1 *)((int)param_1 + 0x11) = 1;
        *(undefined1 *)((int)param_1 + 0x13) = 1;
        return 0;
      }
      uVar5 = uVar5 - 5;
      if (uVar5 != 0) {
        *(undefined1 *)((int)param_1 + 0x13) = 1;
        if (cVar2 == '\0') {
          return uVar5;
        }
        *(undefined1 *)((int)param_1 + 0x11) = 1;
        return uVar5;
      }
    }
    *(undefined1 *)((int)param_1 + 0x13) = 1;
    if (cVar2 == '\0') {
      return 0;
    }
    for (puVar6 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00658890) goto LAB_00570ef3;
    }
  }
  bVar4 = 0;
LAB_00570f84:
  uVar7 = -(uint)bVar4 & (uint)piVar3;
  if (uVar7 == 0) {
    return 0;
  }
LAB_00570f90:
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  return uVar7;
LAB_00570ef3:
  bVar4 = 1;
  goto LAB_00570f84;
}


