
/* ==== FUN_005c1100 @ 005c1100 ==== 
 * signature: undefined FUN_005c1100(void)
 * body: 005c1100-005c19e0
 */

uint __thiscall FUN_005c1100(int param_1,int param_2,undefined4 param_3,char param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined3 uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  char local_1d;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  int local_4;
  
  local_1d = '\x01';
  FUN_005c33e0(param_3);
  *(undefined4 *)(param_1 + 0x9a4) = 0;
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x63c) = 0;
  *(undefined4 *)(param_1 + 0x640) = 0;
  iVar13 = *(int *)(param_2 + 0x28);
  iVar5 = **(int **)(iVar13 + 0x24);
  bVar14 = *(int *)(iVar13 + 0x18) != 0;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_005c0fd0(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),
                         *(undefined4 *)(iVar5 + 0xc),2,*(undefined4 *)(iVar5 + 0x10),param_5,iVar13
                        );
  }
  iVar12 = *(int *)(iVar13 + 0x18);
  *(int *)(param_1 + 0xf8) = iVar12;
  *(uint *)(param_1 + 0x184) = (-(uint)((*(uint *)(param_1 + 0x68) & 8) != 0) & 2) + 2;
  if (iVar12 == 2) {
    uVar1 = *(ushort *)(*(int *)(param_2 + 0x38) + 0x14);
    bVar10 = (byte)uVar1;
    if (((((bVar10 >> 1 & 1) != 0) && (cVar4 = (char)(uVar1 >> 3), cVar4 != '\0')) && (cVar4 != -1))
       && ((bVar10 >> 2 & 1) == 0)) {
      *(undefined4 *)(param_1 + 0x184) = 3;
    }
  }
  *(undefined4 *)(param_1 + 0x610) = 0;
  if ((*(int *)(param_1 + 0xa14) == 0) && (*(char *)(iVar13 + 0x1c) == '\0')) {
    if ((*(int *)(param_1 + 0x468) == 0) || (iVar5 == 0)) {
      if ((*(int *)(param_1 + 0x468) != 0) && (param_1 + 0x9a8 != 0)) {
        *(int *)(param_1 + 0x5f0) = param_1 + 0x9a8;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        *(undefined4 *)(param_1 + 0x5f4) = 0;
        goto LAB_005c19a6;
      }
    }
    else {
      *(int *)(param_1 + 0x5f0) = iVar5;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
      *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
      *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      *(bool *)(iVar5 + 0x60) = bVar14;
    }
    *(undefined4 *)(param_1 + 0x5f4) = 0;
    goto LAB_005c19a6;
  }
  iVar12 = 0;
  local_14 = 0;
  local_18 = 0;
  if (param_5 == 0) {
    local_10 = 0;
    local_8 = 0;
    local_4 = 0;
  }
  else {
    local_10 = *(int *)(iVar13 + 0x2c) + -6;
    iVar7 = *(int *)(iVar13 + 0x24);
    local_8 = *(int *)(iVar7 + 0xc);
    local_4 = *(int *)(iVar7 + 0x10);
    iVar2 = *(int *)(iVar7 + 4);
    iVar7 = *(int *)(iVar7 + 8);
    if (iVar7 != 0) {
      local_14 = FUN_005c0fd0(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8),
                              *(undefined4 *)(iVar7 + 0xc),3,*(undefined4 *)(iVar7 + 0x10),param_5,
                              iVar7);
    }
    if (local_4 != 0) {
      local_18 = FUN_005c0fd0(*(undefined4 *)(local_4 + 4),*(undefined4 *)(local_4 + 8),
                              *(undefined4 *)(local_4 + 0xc),0,*(undefined4 *)(local_4 + 0x10),
                              param_5,local_4);
    }
    if (iVar2 != 0) {
      iVar12 = FUN_005c0fd0(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                            *(undefined4 *)(iVar2 + 0xc),2,*(undefined4 *)(iVar2 + 0x10),param_5,
                            iVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x610) = 0;
  bVar3 = false;
  if ((*(int *)(param_1 + 0xd78) == 0) && (*(int *)(param_1 + 0x1440) == 0)) {
    if (local_14 != 0) {
      if ((*(int *)(param_1 + 0x468) != 0) && (iVar12 != 0)) {
        *(int *)(param_1 + 0x5f0) = iVar12;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      }
      goto LAB_005c1618;
    }
    if (((*(char *)(param_1 + 0x1ed8) == '\0') || (*(char *)(param_1 + 0x1f98) == '\0')) ||
       (*(char *)(param_1 + 0x1ed4) == '\0')) {
      uVar11 = FUN_005c0da0(iVar5,iVar12,0);
      if ((uVar11 & 1) == 0) {
        if (uVar11 == 2) {
          *(bool *)(iVar12 + 0x60) = bVar14;
        }
        else if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x9a8 != 0)
                ) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x9a8;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
          *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        }
      }
      else {
        *(bool *)(iVar5 + 0x60) = bVar14;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1ec8) = 4;
      iVar12 = FUN_005c0da0(iVar5,param_1 + 0x1e6c,1);
      if (iVar12 == 0) {
        if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x9a8 != 0)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x9a8;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
          *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
          bVar3 = true;
          goto LAB_005c1674;
        }
      }
      else {
        *(bool *)(iVar5 + 0x60) = bVar14;
      }
      bVar3 = true;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x468) = 7;
    if (*(int *)(param_1 + 0xd78) == 0) {
      if (iVar12 != 0) {
        *(undefined4 *)(iVar12 + 0x5c) = 0;
        if (*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = iVar12;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
          goto LAB_005c15cb;
        }
      }
    }
    else {
      if (iVar12 != 0) {
        *(undefined4 *)(iVar12 + 0x5c) = 0;
        FUN_005c0da0(iVar12,param_1 + 0xa18,0);
      }
      uVar11 = (uint)(iVar12 != 0);
      uVar6 = *(int *)(param_1 + 0xd78) - 1;
      if (uVar11 < uVar6) {
        iVar7 = ((uVar6 - uVar11) - 1 >> 1) + 1;
        iVar12 = uVar11 * 0x6c + 0xa18 + param_1;
        uVar11 = uVar11 + iVar7 * 2;
        do {
          FUN_005c0c00(iVar12,iVar12 + 0x6c);
          iVar12 = iVar12 + 0xd8;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (uVar11 < *(uint *)(param_1 + 0xd78)) {
        iVar12 = uVar11 * 0x6c + 0xa18 + param_1;
        if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (iVar12 != 0)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = iVar12;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
LAB_005c15cb:
          *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        }
      }
    }
    uVar11 = 0;
    if (*(int *)(param_1 + 0x1440) != 0) {
      local_1d = '\0';
      iVar12 = param_1 + 0xd80;
      do {
        FUN_005c0da0(iVar12,iVar12 + 0x360,1);
        uVar11 = uVar11 + 1;
        iVar12 = iVar12 + 0x6c;
      } while (uVar11 < *(uint *)(param_1 + 0x1440));
    }
    *(undefined4 *)(param_1 + 0x468) = 8;
LAB_005c1618:
    iVar12 = FUN_005c0da0(iVar5,local_14,1);
    if (iVar12 == 0) {
      if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x9a8 != 0)) {
        *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x9a8;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      }
    }
    else {
      *(bool *)(iVar5 + 0x60) = bVar14;
    }
  }
LAB_005c1674:
  if (local_10 != 0) {
    iVar5 = 0x18;
    do {
      iVar12 = *(int *)(iVar5 + *(int *)(iVar13 + 0x24));
      if (iVar12 != 0) {
        iVar12 = FUN_005c0fd0(*(undefined4 *)(iVar12 + 4),*(undefined4 *)(iVar12 + 8),
                              *(undefined4 *)(iVar12 + 0xc),1,*(undefined4 *)(iVar12 + 0x10),param_5
                              ,iVar12);
        if (iVar12 != 0) {
          *(bool *)(iVar12 + 0x60) = bVar14;
        }
        if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (iVar12 != 0)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = iVar12;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
          *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        }
      }
      iVar5 = iVar5 + 4;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  iVar13 = *(int *)(param_1 + 0x1e68);
  if (iVar13 != 0) {
    uVar11 = 0;
    if (iVar13 != 1) {
      iVar5 = (iVar13 - 2U >> 1) + 1;
      iVar13 = param_1 + 0x1b08;
      uVar11 = iVar5 * 2;
      do {
        FUN_005c0c00(iVar13,iVar13 + 0x6c);
        iVar13 = iVar13 + 0xd8;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (uVar11 < *(uint *)(param_1 + 0x1e68)) {
      iVar13 = uVar11 * 0x6c + 0x1b08 + param_1;
      if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (iVar13 != 0)) {
        *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = iVar13;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      }
    }
  }
  uVar11 = 0;
  if (*(int *)(param_1 + 0x1b04) != 0) {
    local_1d = '\0';
    iVar13 = param_1 + 0x1444;
    do {
      FUN_005c0da0(iVar13,iVar13 + 0x360,1);
      uVar11 = uVar11 + 1;
      iVar13 = iVar13 + 0x6c;
    } while (uVar11 < *(uint *)(param_1 + 0x1b04));
  }
  if (((*(char *)(param_1 + 0x1ed8) == '\0') || (param_4 == '\0')) || (bVar3)) {
    if (((local_4 != 0) && (*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468))) &&
       (local_18 != 0)) {
      *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = local_18;
LAB_005c18e2:
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
      *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
LAB_005c18f9:
      *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1ec8) = 0;
    if (local_8 == 0) {
      if (local_18 == 0) {
        if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x1e6c != 0)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x1e6c;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
          goto LAB_005c18f9;
        }
      }
      else {
        FUN_005c0da0(local_18,param_1 + 0x1e6c,0);
      }
    }
    else {
      uVar8 = FUN_005c0fd0(*(undefined4 *)(local_8 + 4),*(undefined4 *)(local_8 + 8),
                           *(undefined4 *)(local_8 + 0xc),2,*(undefined4 *)(local_8 + 0x10),param_5,
                           local_8);
      FUN_005c0da0(param_1 + 0x1e6c,uVar8,1);
      if ((local_18 != 0) && (*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468))) {
        *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = local_18;
        goto LAB_005c18e2;
      }
    }
  }
  if (*(char *)(param_1 + 0x1f48) != '\0') {
    if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x1edc != 0)) {
      *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x1edc;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
      *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
      *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
    }
  }
  uVar11 = *(uint *)(param_1 + 0x610);
  if (uVar11 == 0) {
    if ((*(int *)(param_1 + 0x468) != 0) && (param_1 + 0x9a8 != 0)) {
      *(int *)(param_1 + 0x5f0) = param_1 + 0x9a8;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
      *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
      *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
    }
    *(undefined4 *)(param_1 + 0x5f4) = 0;
  }
  else if (uVar11 < 8) {
    *(undefined4 *)(param_1 + 0x5f0 + uVar11 * 4) = 0;
  }
LAB_005c19a6:
  uVar11 = *(uint *)(param_1 + 0x63c);
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x63c) = 0;
  *(uint *)(param_1 + 0x640) = uVar11;
  if (1 < uVar11) {
    uVar9 = (undefined3)(uVar11 >> 8);
    uVar11 = CONCAT31(uVar9,local_1d);
    if (local_1d != '\0') {
      return CONCAT31(uVar9,1);
    }
  }
  return uVar11 & 0xffffff00;
}


