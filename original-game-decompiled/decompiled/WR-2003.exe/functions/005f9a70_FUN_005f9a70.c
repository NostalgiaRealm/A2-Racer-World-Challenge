
/* ==== FUN_005f9a70 @ 005f9a70 ==== 
 * signature: undefined FUN_005f9a70(void)
 * body: 005f9a70-005f9d1e
 */

void FUN_005f9a70(int param_1,int param_2,int *param_3,int param_4)

{
  double dVar1;
  uint uVar2;
  double *pdVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_28;
  int *local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_28 = *param_3;
  if (param_1 == 0) {
    return;
  }
  if (param_4 == 0) {
    if (DAT_0066765c == 0) {
      if (DAT_00667654 == 0) {
        if (*(int *)(param_2 + 0x18) == 0) {
          return;
        }
        iVar7 = FUN_005f3620(*(int *)(param_2 + 0x18),0);
        uVar2 = (uint)(iVar7 == 0);
      }
      else {
        uVar2 = ~*(uint *)(param_2 + 0x50) >> 0x12 & 1;
      }
    }
    else {
      if ((*(uint *)(param_2 + 0x50) & 0x40000) == 0) {
        iVar7 = *(int *)(param_2 + 0x3c);
        if (iVar7 == 0) {
          return;
        }
        iVar6 = *(int *)(iVar7 + 4);
        piVar4 = (int *)(iVar7 + 8);
        if (iVar6 == 0) {
          return;
        }
        while ((*(uint *)(iVar6 + 0x50) & 0x40000) == 0) {
          iVar6 = *piVar4;
          piVar4 = piVar4 + 1;
          if (iVar6 == 0) {
            return;
          }
        }
        goto LAB_005f9b2c;
      }
      uVar2 = (uint)(DAT_00667654 == 0);
    }
    if (uVar2 != 0) {
      return;
    }
  }
LAB_005f9b2c:
  if ((DAT_00667660 == 0) &&
     ((((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00667df8 == 0)) &&
      (iVar7 = *(int *)(param_2 + 0x18), iVar7 != 0)))) {
    pdVar3 = (double *)&local_20;
    iVar6 = 3;
    do {
      dVar1 = (*(double *)((iVar7 - (int)&local_20) + (int)pdVar3) + 1.0) * 0.5;
      *pdVar3 = dVar1;
      if (dVar1 < -1.0) {
        *(undefined4 *)pdVar3 = 0;
        *(undefined4 *)((int)pdVar3 + 4) = 0xbff00000;
      }
      if (1.0 < *pdVar3) {
        *(undefined4 *)pdVar3 = 0;
        *(undefined4 *)((int)pdVar3 + 4) = 0x3ff00000;
      }
      pdVar3 = pdVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *(int *)(param_2 + 0x48) = DAT_00667e38;
    if ((*(uint *)(param_2 + 0x50) & 0x1000) == 0) {
      iVar7 = *(int *)(param_2 + 0x38);
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 4);
        local_24 = (int *)(iVar7 + 8);
        if (iVar6 != 0) {
          iVar7 = local_28 * 3 + 1;
          do {
            iVar5 = *(int *)(iVar6 + 4);
            if (iVar5 == param_2) {
              iVar5 = *(int *)(iVar6 + 8);
            }
            if (*(int *)(iVar5 + 0x48) != DAT_00667e38) {
              FUN_005592e1(param_1,s_3__d__d__d__8_4g__8_4g__8_4g_1___0065f6e4,iVar7 + -1,iVar7,
                           iVar7 + 1,(undefined4)local_20,local_20._4_4_,local_18,local_14,local_10,
                           local_c,*(uint *)(iVar6 + 0xc) & 0xffffff,*(undefined4 *)(param_2 + 0x4c)
                           ,*(undefined4 *)(iVar5 + 0x4c));
              local_28 = local_28 + 1;
              iVar7 = iVar7 + 3;
            }
            iVar6 = *local_24;
            local_24 = local_24 + 1;
          } while (iVar6 != 0);
        }
      }
    }
    else {
      iVar7 = *(int *)(param_2 + 0x3c);
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 4);
        piVar4 = (int *)(iVar7 + 8);
        if (iVar6 != 0) {
          iVar7 = local_28 * 3 + 1;
          do {
            if (*(int *)(iVar6 + 0x48) != DAT_00667e38) {
              FUN_005592e1(param_1,s_3__d__d__d__8_4g__8_4g__8_4g_1___0065f714,iVar7 + -1,iVar7,
                           iVar7 + 1,(undefined4)local_20,local_20._4_4_,local_18,local_14,local_10,
                           local_c,*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(iVar6 + 0x4c));
              local_28 = local_28 + 1;
              iVar7 = iVar7 + 3;
            }
            iVar6 = *piVar4;
            piVar4 = piVar4 + 1;
          } while (iVar6 != 0);
          *param_3 = local_28;
          return;
        }
      }
    }
    *param_3 = local_28;
  }
  return;
}


