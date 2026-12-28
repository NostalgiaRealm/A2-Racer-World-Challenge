
/* ==== FUN_005edc70 @ 005edc70 ==== 
 * signature: undefined FUN_005edc70(void)
 * body: 005edc70-005edf24
 */

void FUN_005edc70(int param_1,int param_2,int *param_3,int param_4)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int *local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_28 = *param_3;
  if (param_1 == 0) {
    return;
  }
  if (param_4 == 0) {
    if (DAT_00658fa4 == 0) {
      if (DAT_00658f9c == 0) {
        if (*(int *)(param_2 + 0x18) == 0) {
          return;
        }
        iVar6 = FUN_005e79d0(*(int *)(param_2 + 0x18),0);
        uVar2 = (uint)(iVar6 == 0);
      }
      else {
        uVar2 = ~*(uint *)(param_2 + 0x50) >> 0x12 & 1;
      }
    }
    else {
      if ((*(uint *)(param_2 + 0x50) & 0x40000) == 0) {
        iVar6 = *(int *)(param_2 + 0x3c);
        if (iVar6 == 0) {
          return;
        }
        iVar3 = *(int *)(iVar6 + 4);
        piVar4 = (int *)(iVar6 + 4);
        if (iVar3 == 0) {
          return;
        }
        while (piVar4 = piVar4 + 1, (*(uint *)(iVar3 + 0x50) & 0x40000) == 0) {
          iVar3 = *piVar4;
          if (iVar3 == 0) {
            return;
          }
        }
        goto LAB_005edd30;
      }
      uVar2 = (uint)(DAT_00658f9c == 0);
    }
    if (uVar2 != 0) {
      return;
    }
  }
LAB_005edd30:
  if ((DAT_00658fa8 == 0) &&
     ((((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00659740 == 0)) &&
      (iVar6 = *(int *)(param_2 + 0x18), iVar6 != 0)))) {
    iVar3 = 0;
    do {
      dVar1 = (*(double *)(iVar6 + iVar3 * 8) + 1.0) * 0.5;
      (&local_20)[iVar3] = dVar1;
      if (dVar1 < -1.0) {
        *(undefined4 *)(&local_20 + iVar3) = 0;
        *(undefined4 *)((int)&local_20 + iVar3 * 8 + 4) = 0xbff00000;
      }
      if (1.0 < (double)(&local_20)[iVar3]) {
        *(undefined4 *)(&local_20 + iVar3) = 0;
        *(undefined4 *)((int)&local_20 + iVar3 * 8 + 4) = 0x3ff00000;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    *(int *)(param_2 + 0x48) = DAT_00659780;
    if ((*(uint *)(param_2 + 0x50) & 0x1000) == 0) {
      if (*(int *)(param_2 + 0x38) != 0) {
        local_24 = (int *)(*(int *)(param_2 + 0x38) + 4);
        iVar6 = *local_24;
        if (iVar6 != 0) {
          iVar3 = local_28 * 3 + 1;
          do {
            local_24 = local_24 + 1;
            iVar5 = *(int *)(iVar6 + 4);
            if (iVar5 == param_2) {
              iVar5 = *(int *)(iVar6 + 8);
            }
            if (*(int *)(iVar5 + 0x48) != DAT_00659780) {
              FUN_00553791(param_1,s_3__d__d__d__8_4g__8_4g__8_4g_1___006511a0,iVar3 + -1,iVar3,
                           iVar3 + 1,(undefined4)local_20,local_20._4_4_,local_18,uStack_14,local_10
                           ,local_c,*(uint *)(iVar6 + 0xc) & 0xffffff,
                           *(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(iVar5 + 0x4c));
              local_28 = local_28 + 1;
              iVar3 = iVar3 + 3;
            }
            iVar6 = *local_24;
          } while (iVar6 != 0);
        }
      }
    }
    else {
      iVar6 = *(int *)(param_2 + 0x3c);
      if (iVar6 != 0) {
        iVar3 = *(int *)(iVar6 + 4);
        piVar4 = (int *)(iVar6 + 4);
        if (iVar3 != 0) {
          iVar6 = local_28 * 3 + 1;
          do {
            piVar4 = piVar4 + 1;
            if (*(int *)(iVar3 + 0x48) != DAT_00659780) {
              FUN_00553791(param_1,s_3__d__d__d__8_4g__8_4g__8_4g_1___006511d0,iVar6 + -1,iVar6,
                           iVar6 + 1,(undefined4)local_20,local_20._4_4_,local_18,uStack_14,local_10
                           ,local_c,*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(iVar3 + 0x4c));
              local_28 = local_28 + 1;
              iVar6 = iVar6 + 3;
            }
            iVar3 = *piVar4;
          } while (iVar3 != 0);
          *param_3 = local_28;
          return;
        }
      }
    }
    *param_3 = local_28;
  }
  return;
}


