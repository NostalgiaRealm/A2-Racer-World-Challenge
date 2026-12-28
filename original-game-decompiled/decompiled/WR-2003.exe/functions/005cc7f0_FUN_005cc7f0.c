
/* ==== FUN_005cc7f0 @ 005cc7f0 ==== 
 * signature: undefined FUN_005cc7f0(void)
 * body: 005cc7f0-005cd0ef
 */

undefined4 __thiscall
FUN_005cc7f0(int param_1,int param_2,undefined4 param_3,char param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar3 = true;
  FUN_005ceb70(param_3);
  *(undefined4 *)(param_1 + 0x9a4) = 0;
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x63c) = 0;
  *(undefined4 *)(param_1 + 0x640) = 0;
  iVar12 = *(int *)(param_2 + 0x28);
  iVar10 = **(int **)(iVar12 + 0x24);
  bVar13 = *(int *)(iVar12 + 0x18) != 0;
  if (iVar10 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_005cc6c0(*(undefined4 *)(iVar10 + 4),*(undefined4 *)(iVar10 + 8),
                            *(undefined4 *)(iVar10 + 0xc),2,*(undefined4 *)(iVar10 + 0x10),param_5,
                            iVar12);
  }
  iVar10 = *(int *)(iVar12 + 0x18);
  *(int *)(param_1 + 0xf8) = iVar10;
  *(uint *)(param_1 + 0x184) = (-(uint)((*(uint *)(param_1 + 0x68) & 8) != 0) & 2) + 2;
  if (iVar10 == 2) {
    uVar1 = *(ushort *)(*(int *)(param_2 + 0x38) + 0x14);
    bVar5 = (byte)uVar1;
    if (((((bVar5 >> 1 & 1) != 0) && (cVar8 = (char)(uVar1 >> 3), cVar8 != '\0')) && (cVar8 != -1))
       && ((bVar5 >> 2 & 1) == 0)) {
      *(undefined4 *)(param_1 + 0x184) = 3;
    }
  }
  *(undefined4 *)(param_1 + 0x610) = 0;
  if ((*(int *)(param_1 + 0xa14) == 0) && (*(char *)(iVar12 + 0x1c) == '\0')) {
    if ((*(int *)(param_1 + 0x468) == 0) || (local_1c == 0)) {
      if ((*(int *)(param_1 + 0x468) != 0) && (param_1 + 0x9a8 != 0)) {
        *(int *)(param_1 + 0x5f0) = param_1 + 0x9a8;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        *(undefined4 *)(param_1 + 0x5f4) = 0;
        goto LAB_005cd0b1;
      }
    }
    else {
      *(int *)(param_1 + 0x5f0) = local_1c;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
      *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
      *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      *(bool *)(local_1c + 0x60) = bVar13;
    }
    *(undefined4 *)(param_1 + 0x5f4) = 0;
    goto LAB_005cd0b1;
  }
  iVar10 = 0;
  local_10 = 0;
  local_18 = 0;
  if (param_5 == 0) {
    local_c = 0;
    local_8 = 0;
    local_14 = 0;
  }
  else {
    local_c = *(int *)(iVar12 + 0x2c) + -6;
    iVar6 = *(int *)(iVar12 + 0x24);
    local_8 = *(int *)(iVar6 + 0xc);
    local_14 = *(int *)(iVar6 + 0x10);
    iVar2 = *(int *)(iVar6 + 4);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 != 0) {
      local_10 = FUN_005cc6c0(*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),
                              *(undefined4 *)(iVar6 + 0xc),3,*(undefined4 *)(iVar6 + 0x10),param_5,
                              iVar6);
    }
    if (local_14 != 0) {
      local_18 = FUN_005cc6c0(*(undefined4 *)(local_14 + 4),*(undefined4 *)(local_14 + 8),
                              *(undefined4 *)(local_14 + 0xc),0,*(undefined4 *)(local_14 + 0x10),
                              param_5,local_14);
    }
    if (iVar2 != 0) {
      iVar10 = FUN_005cc6c0(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                            *(undefined4 *)(iVar2 + 0xc),2,*(undefined4 *)(iVar2 + 0x10),param_5,
                            iVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x610) = 0;
  bVar4 = false;
  if ((*(int *)(param_1 + 0xd78) == 0) && (*(int *)(param_1 + 0x1440) == 0)) {
    if (local_10 == 0) {
      if (((*(char *)(param_1 + 0x1ed8) == '\0') || (*(char *)(param_1 + 0x1f98) == '\0')) ||
         (*(char *)(param_1 + 0x1ed4) == '\0')) {
        uVar11 = FUN_005cc4a0(local_1c,iVar10,0);
        if ((uVar11 & 1) != 0) goto LAB_005ccd76;
        if (uVar11 != 2) goto LAB_005ccd31;
        *(bool *)(iVar10 + 0x60) = bVar13;
      }
      else {
        *(undefined4 *)(param_1 + 0x1ec8) = 4;
        iVar10 = FUN_005cc4a0(local_1c,param_1 + 0x1e6c,1);
        if (iVar10 == 0) {
          if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x9a8 != 0)) {
            *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x9a8;
            *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
            *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
            *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
            bVar4 = true;
            goto LAB_005ccd7d;
          }
        }
        else {
          *(bool *)(local_1c + 0x60) = bVar13;
        }
        bVar4 = true;
      }
    }
    else {
      if ((*(int *)(param_1 + 0x468) != 0) && (iVar10 != 0)) {
        *(int *)(param_1 + 0x5f0) = iVar10;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      }
      iVar10 = FUN_005cc4a0(local_1c,local_10,1);
      if (iVar10 == 0) {
        if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x9a8 != 0)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x9a8;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
          *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        }
      }
      else {
        *(bool *)(local_1c + 0x60) = bVar13;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x468) = 7;
    if (*(int *)(param_1 + 0xd78) == 0) {
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x5c) = 0;
        if (*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = iVar10;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
          goto LAB_005cccd2;
        }
      }
    }
    else {
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x5c) = 0;
        FUN_005cc4a0(iVar10,param_1 + 0xa18,0);
      }
      uVar11 = (uint)(iVar10 != 0);
      uVar9 = *(int *)(param_1 + 0xd78) - 1;
      if (uVar11 < uVar9) {
        uVar9 = (uVar9 - uVar11) + 1 >> 1;
        iVar10 = param_1 + 0xa18 + uVar11 * 0x6c;
        uVar11 = uVar11 + uVar9 * 2;
        do {
          FUN_005cc2f0(iVar10,iVar10 + 0x6c);
          iVar10 = iVar10 + 0xd8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      if (uVar11 < *(uint *)(param_1 + 0xd78)) {
        iVar10 = param_1 + 0xa18 + uVar11 * 0x6c;
        if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (iVar10 != 0)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = iVar10;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
LAB_005cccd2:
          *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        }
      }
    }
    uVar11 = 0;
    if (*(int *)(param_1 + 0x1440) != 0) {
      bVar3 = false;
      iVar10 = param_1 + 0xd80;
      do {
        FUN_005cc4a0(iVar10,iVar10 + 0x360,1);
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 0x6c;
      } while (uVar11 < *(uint *)(param_1 + 0x1440));
    }
    *(undefined4 *)(param_1 + 0x468) = 8;
    iVar10 = FUN_005cc4a0(local_1c,local_10,1);
    if (iVar10 == 0) {
LAB_005ccd31:
      if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x9a8 != 0)) {
        *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x9a8;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      }
    }
    else {
LAB_005ccd76:
      *(bool *)(local_1c + 0x60) = bVar13;
    }
  }
LAB_005ccd7d:
  if (local_c != 0) {
    iVar10 = 0x18;
    do {
      iVar6 = *(int *)(*(int *)(iVar12 + 0x24) + iVar10);
      if (iVar6 != 0) {
        iVar6 = FUN_005cc6c0(*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),
                             *(undefined4 *)(iVar6 + 0xc),1,*(undefined4 *)(iVar6 + 0x10),param_5,
                             iVar6);
        if (iVar6 != 0) {
          *(bool *)(iVar6 + 0x60) = bVar13;
        }
        if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (iVar6 != 0)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = iVar6;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
          *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        }
      }
      iVar10 = iVar10 + 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  uVar11 = *(uint *)(param_1 + 0x1e68);
  if (uVar11 != 0) {
    uVar9 = 0;
    if (uVar11 != 1) {
      uVar11 = uVar11 >> 1;
      iVar12 = param_1 + 0x1b08;
      uVar9 = uVar11 * 2;
      do {
        FUN_005cc2f0(iVar12,iVar12 + 0x6c);
        iVar12 = iVar12 + 0xd8;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if (uVar9 < *(uint *)(param_1 + 0x1e68)) {
      iVar12 = param_1 + 0x1b08 + uVar9 * 0x6c;
      if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (iVar12 != 0)) {
        *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = iVar12;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      }
    }
  }
  uVar11 = 0;
  if (*(int *)(param_1 + 0x1b04) != 0) {
    bVar3 = false;
    iVar12 = param_1 + 0x1444;
    do {
      FUN_005cc4a0(iVar12,iVar12 + 0x360,1);
      uVar11 = uVar11 + 1;
      iVar12 = iVar12 + 0x6c;
    } while (uVar11 < *(uint *)(param_1 + 0x1b04));
  }
  if (((*(char *)(param_1 + 0x1ed8) == '\0') || (param_4 == '\0')) || (bVar4)) {
    if (((local_14 != 0) && (*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468))) &&
       (local_18 != 0)) {
      *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = local_18;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
      *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
LAB_005cd010:
      *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1ec8) = 0;
    if (local_8 == 0) {
      if (local_18 == 0) {
        if ((*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468)) && (param_1 + 0x1e6c != 0)) {
          *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = param_1 + 0x1e6c;
          goto LAB_005ccfad;
        }
      }
      else {
        FUN_005cc4a0(local_18,param_1 + 0x1e6c,0);
      }
    }
    else {
      uVar7 = FUN_005cc6c0(*(undefined4 *)(local_8 + 4),*(undefined4 *)(local_8 + 8),
                           *(undefined4 *)(local_8 + 0xc),2,*(undefined4 *)(local_8 + 0x10),param_5,
                           local_8);
      FUN_005cc4a0(param_1 + 0x1e6c,uVar7,1);
      if ((local_18 != 0) && (*(uint *)(param_1 + 0x610) < *(uint *)(param_1 + 0x468))) {
        *(int *)(param_1 + 0x5f0 + *(uint *)(param_1 + 0x610) * 4) = local_18;
LAB_005ccfad:
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        goto LAB_005cd010;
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
LAB_005cd0b1:
  *(undefined4 *)(param_1 + 0x640) = *(undefined4 *)(param_1 + 0x63c);
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x63c) = 0;
  if ((1 < *(uint *)(param_1 + 0x640)) && (bVar3)) {
    return 1;
  }
  return 0;
}


