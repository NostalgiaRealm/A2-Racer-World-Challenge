
/* ==== FUN_00439660 @ 00439660 ==== 
 * signature: undefined FUN_00439660(void)
 * body: 00439660-00439997
 */

int __thiscall
FUN_00439660(int param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined2 *puVar10;
  uint *local_20;
  undefined2 *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_14 = *(int *)(param_1 + 0x28 + ((*(uint *)(param_1 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c);
  iVar6 = *(int *)(param_1 + 0x28 + (*(uint *)(param_1 + 0x14) >> 8 & 3) * 0x1c);
  puVar1 = *(uint **)(iVar6 + 0x9c);
  puVar9 = puVar1;
  local_20 = *(uint **)(local_14 + 0x9c);
  if ((*puVar1 & 0xc) != 0) {
    puVar9 = *(uint **)(local_14 + 0x9c);
    local_20 = puVar1;
  }
  iVar4 = FUN_004384f0();
  local_10 = puVar9[3];
  iVar5 = FUN_0043e120(param_1,&local_18);
  if (local_18 != 1) {
    *param_2 = *(undefined4 *)(iVar4 + 8);
    *param_3 = 0;
    if (param_5 == 0) {
      return iVar5;
    }
    FUN_0043da00();
    FUN_0043b450(*(undefined4 *)(iVar5 + 0x40));
    return iVar5;
  }
  if (param_5 != 0) {
    FUN_0043da00();
    FUN_0043b450(*(undefined4 *)(iVar5 + 0x40));
  }
  if (DAT_0063d1bc != '\0') {
    local_8 = *(undefined4 *)(iVar5 + 0x40);
    local_c = *(undefined4 *)(iVar6 + 0x18);
    local_4 = iVar5;
    FUN_004263b0(&local_c);
    if ((*(uint *)(iVar6 + 0x78) & 0x2000) != 0) {
      FUN_0042bc60(iVar6,&local_c);
    }
    if ((*(uint *)(local_14 + 0x78) & 0x2000) != 0) {
      FUN_0042bc60(local_14,&local_c);
    }
  }
  *param_3 = 1;
  if (iVar4 == 0) {
    local_1c = (undefined2 *)FUN_00423d90(0xc);
    if (local_1c == (undefined2 *)0x0) {
      local_1c = (undefined2 *)0x0;
    }
    else {
      *local_1c = 0;
      local_1c[1] = 0;
      *(undefined4 *)(local_1c + 2) = 0;
    }
    if (((*local_20 & 0xc) != 0) || (iVar6 = FUN_004384f0(), iVar6 == 0)) {
      iVar6 = FUN_00423d90(0x4c);
      if (iVar6 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_0042ca00(local_10);
      }
      puVar7 = (undefined2 *)FUN_00423d90(0xc);
      puVar10 = (undefined2 *)0x0;
      if (puVar7 != (undefined2 *)0x0) {
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined4 *)(puVar7 + 2) = 0;
        puVar10 = puVar7;
      }
      *(undefined4 *)(local_1c + 4) = uVar8;
      *(undefined4 *)(puVar10 + 4) = uVar8;
      FUN_00438500(puVar10);
      FUN_00438500(local_1c);
      FUN_0042ccd0(iVar5);
      FUN_0042cc60(iVar5);
      FUN_0042cd00(puVar9);
      FUN_0042cd00(local_20);
      goto LAB_00439904;
    }
    uVar8 = *(undefined4 *)(iVar6 + 8);
    *(undefined4 *)(local_1c + 4) = uVar8;
    FUN_00438500(local_1c);
    FUN_0042cd00(puVar9);
  }
  else {
    uVar8 = *(undefined4 *)(iVar4 + 8);
    iVar6 = FUN_004384b0(uVar8);
    if (iVar6 == 0) {
      if (((*local_20 & 0xc) == 0) && (iVar6 = FUN_004384f0(), iVar6 != 0)) {
        FUN_0043f940(*(undefined4 *)(iVar6 + 8));
      }
      else {
        puVar7 = (undefined2 *)FUN_00423d90(0xc);
        puVar10 = (undefined2 *)0x0;
        if (puVar7 != (undefined2 *)0x0) {
          *puVar7 = 0;
          puVar7[1] = 0;
          *(undefined4 *)(puVar7 + 2) = 0;
          puVar10 = puVar7;
        }
        *(undefined4 *)(puVar10 + 4) = uVar8;
        FUN_00438500(puVar10);
        FUN_0042cd00(local_20);
      }
    }
  }
  FUN_0042ccd0(iVar5);
  FUN_0042cc60(iVar5);
LAB_00439904:
  FUN_0043fac0(iVar5);
  FUN_0043fac0(iVar5);
  *param_2 = uVar8;
  FUN_004406b0();
  uVar2 = puVar9[0x5e];
  uVar3 = local_20[0x5e];
  if ((((*local_20 | *puVar9) & 0xc) == 0) && (uVar2 != uVar3)) {
    if (uVar3 == param_4) {
      FUN_00429f00(uVar2);
      if (uVar2 != 0) {
        FUN_0042a1d0();
        FUN_00423dd0(uVar2);
        return iVar5;
      }
    }
    else {
      FUN_00429f00(uVar3);
      if (uVar3 != 0) {
        FUN_0042a1d0();
        FUN_00423dd0(uVar3);
      }
    }
  }
  return iVar5;
}


