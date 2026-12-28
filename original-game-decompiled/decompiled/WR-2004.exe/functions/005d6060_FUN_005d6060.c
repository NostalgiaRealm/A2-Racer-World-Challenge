
/* ==== FUN_005d6060 @ 005d6060 ==== 
 * signature: undefined FUN_005d6060(void)
 * body: 005d6060-005d64b6
 */

undefined4 FUN_005d6060(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  iVar3 = param_1 + 1;
  local_1c = 0;
  local_c = iVar3;
  local_10 = FUN_005d0ea0();
  local_20 = FUN_005d0ea0(iVar3);
  if (DAT_00658eb0 == 0) {
    if (DAT_00659068 != 0) {
      iVar1 = FUN_005d0e40();
      if (iVar1 != iVar3) {
LAB_005d60d2:
        local_14 = FUN_005e8cb0();
        FUN_00553892((double)DAT_006590f4 * (double)local_14 * 4.656612875245797e-10);
        uVar2 = __ftol();
        do {
          if ((int)uVar2 < 0) {
LAB_005d614d:
            iVar3 = 0;
          }
          else if ((int)uVar2 < DAT_006590f4) {
            iVar3 = DAT_006590f8 + DAT_006590ec * uVar2 * 8;
          }
          else {
            iVar1 = uVar2 - DAT_006590f4;
            iVar3 = FUN_005d0e40();
            if (iVar3 <= iVar1) goto LAB_005d614d;
            iVar3 = *(int *)(DAT_0065979c + 4 + iVar1 * 4);
          }
          iVar3 = FUN_005d09a0(local_20,iVar3);
          if (iVar3 == 0) goto LAB_005d6173;
          uVar2 = uVar2 + 1 & (DAT_006590f4 <= (int)(uVar2 + 1)) - 1;
        } while( true );
      }
      goto LAB_005d646a;
    }
    if (7 < DAT_006590ec) {
      local_18 = FUN_005d0ea0();
      FUN_005d02c0(&local_20,*(undefined4 *)(param_2 + 4));
      FUN_005d02c0(&local_20,*(undefined4 *)(param_2 + 8));
      iVar3 = param_1;
      if (5 < param_1) {
        iVar3 = 6;
      }
      FUN_005e80d0(iVar3,param_2,param_3,param_4,&local_20);
      iVar3 = FUN_005d0e40(local_20);
      uVar7 = *(undefined4 *)(param_2 + 4);
      uVar2 = 0;
      local_c = FUN_005d0e40(param_2);
      if (0 < local_c) {
        local_14 = param_2 + 4;
        do {
          if ((((uVar2 & 1) != 0) && (iVar1 = FUN_005d09a0(local_20,uVar7), iVar1 == 0)) &&
             (iVar1 = FUN_005d09a0(local_18,uVar7), iVar1 == 0)) {
            FUN_005e6e30(uVar7,local_20,iVar3);
            if (local_1c == 0) {
              FUN_005d02c0();
              iVar3 = iVar3 + 1;
              if (iVar3 == param_1) goto LAB_005d6377;
            }
            else {
              FUN_005d02c0();
            }
          }
          uVar7 = *(undefined4 *)(local_14 + 4);
          local_14 = local_14 + 4;
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < local_c);
      }
      while ((iVar3 != param_1 && (iVar1 = FUN_005d0640(), iVar1 != 0))) {
        iVar4 = FUN_005d09a0(local_20,iVar1);
        if ((iVar4 == 0) && (iVar4 = FUN_005d09a0(local_18,iVar1), iVar4 == 0)) {
          FUN_005e6e30(iVar1,local_20,iVar3);
          if (local_1c == 0) {
            FUN_005d02c0(&local_20);
            iVar3 = iVar3 + 1;
          }
          else {
            FUN_005d02c0(&local_18);
          }
        }
      }
LAB_005d6377:
      iVar1 = 0;
      while ((iVar3 != param_1 && (iVar4 = iVar1 + 1, -1 < iVar1))) {
        if (iVar1 < DAT_006590f4) {
          iVar5 = DAT_006590f8 + DAT_006590ec * iVar1 * 8;
        }
        else {
          iVar1 = iVar1 - DAT_006590f4;
          iVar5 = FUN_005d0e40();
          if (iVar5 <= iVar1) break;
          iVar5 = *(int *)(DAT_0065979c + 4 + iVar1 * 4);
        }
        if (iVar5 == 0) break;
        iVar6 = FUN_005d09a0(local_20,iVar5);
        iVar1 = iVar4;
        if (((iVar6 == 0) && (iVar4 = FUN_005d09a0(local_18,iVar5), iVar4 == 0)) &&
           (FUN_005e6e30(iVar5,local_20), local_1c == 0)) {
          FUN_005d02c0();
          iVar3 = iVar3 + 1;
        }
      }
      FUN_005d0f70();
      FUN_005e80d0(param_1,param_2,param_3,param_4,&local_20);
      goto LAB_005d646a;
    }
  }
  else {
    param_2 = 0;
  }
  FUN_005e80d0(param_1,param_2,param_3,CONCAT44(&local_20,param_4));
LAB_005d646a:
  if (local_20 != 0) {
    piVar8 = (int *)(local_20 + 4);
    iVar3 = *(int *)(local_20 + 4);
    while (iVar3 != 0) {
      piVar8 = piVar8 + 1;
      uVar7 = FUN_005d6c00();
      FUN_005d0210(&local_10,0,uVar7);
      iVar3 = *piVar8;
    }
  }
  FUN_005d0f70();
  return local_10;
LAB_005d6173:
  if (-1 < (int)uVar2) {
    if ((int)uVar2 < DAT_006590f4) {
      iVar3 = DAT_006590f8 + DAT_006590ec * uVar2 * 8;
      goto LAB_005d61b5;
    }
    iVar1 = uVar2 - DAT_006590f4;
    iVar3 = FUN_005d0e40();
    if (iVar1 < iVar3) {
      iVar3 = *(int *)(DAT_0065979c + 4 + iVar1 * 4);
      goto LAB_005d61b5;
    }
  }
  iVar3 = 0;
LAB_005d61b5:
  FUN_005d02c0(&local_20,iVar3);
  iVar3 = FUN_005d0e40(local_20);
  if (iVar3 == local_c) goto LAB_005d646a;
  goto LAB_005d60d2;
}


