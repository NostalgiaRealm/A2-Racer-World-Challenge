
/* ==== FUN_005e1a00 @ 005e1a00 ==== 
 * signature: undefined FUN_005e1a00(void)
 * body: 005e1a00-005e1e5e
 */

undefined4 FUN_005e1a00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  iVar4 = param_1 + 1;
  local_1c = 0;
  local_c = iVar4;
  local_10 = FUN_005dc7f0();
  local_20 = FUN_005dc7f0(iVar4);
  if (DAT_00667568 == 0) {
    if (DAT_00667720 != 0) {
      iVar2 = FUN_005dc790();
      if (iVar2 != iVar4) {
LAB_005e1a72:
        local_14 = FUN_005f4970();
        FUN_005593e2((double)DAT_006677ac * (double)local_14 * 4.656612875245797e-10);
        uVar3 = __ftol();
        do {
          if ((int)uVar3 < 0) {
LAB_005e1ae6:
            iVar4 = 0;
          }
          else if ((int)uVar3 < DAT_006677ac) {
            iVar4 = DAT_006677b0 + DAT_006677a4 * uVar3 * 8;
          }
          else {
            iVar2 = uVar3 - DAT_006677ac;
            iVar4 = FUN_005dc790();
            if (iVar4 <= iVar2) goto LAB_005e1ae6;
            iVar4 = *(int *)(DAT_00667e54 + 4 + iVar2 * 4);
          }
          iVar4 = FUN_005dc300(local_20,iVar4);
          if (iVar4 == 0) goto LAB_005e1b0c;
          uVar3 = uVar3 + 1 & (DAT_006677ac <= (int)(uVar3 + 1)) - 1;
        } while( true );
      }
      goto LAB_005e1e13;
    }
    if (7 < DAT_006677a4) {
      local_18 = FUN_005dc7f0();
      FUN_005dbc20(&local_20,*(undefined4 *)(param_2 + 4));
      FUN_005dbc20(&local_20,*(undefined4 *)(param_2 + 8));
      iVar4 = param_1;
      if (5 < param_1) {
        iVar4 = 6;
      }
      FUN_005f3d70(iVar4,param_2,param_3,param_4,&local_20);
      iVar4 = FUN_005dc790(local_20);
      if (param_2 != 0) {
        uVar7 = *(undefined4 *)(param_2 + 4);
        uVar3 = 0;
        local_c = FUN_005dc790();
        if (0 < local_c) {
          local_14 = param_2 + 4;
          do {
            if ((((uVar3 & 1) != 0) && (iVar2 = FUN_005dc300(local_20,uVar7), iVar2 == 0)) &&
               (iVar2 = FUN_005dc300(local_18,uVar7), iVar2 == 0)) {
              FUN_005f2a60(uVar7,local_20,iVar4);
              if (local_1c == 0) {
                FUN_005dbc20();
                iVar4 = iVar4 + 1;
                if (iVar4 == param_1) goto LAB_005e1d1d;
              }
              else {
                FUN_005dbc20();
              }
            }
            uVar7 = *(undefined4 *)(local_14 + 4);
            local_14 = local_14 + 4;
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < local_c);
        }
      }
      while ((iVar4 != param_1 && (iVar2 = FUN_005dbf90(), iVar2 != 0))) {
        iVar5 = FUN_005dc300(local_20,iVar2);
        if ((iVar5 == 0) && (iVar5 = FUN_005dc300(local_18,iVar2), iVar5 == 0)) {
          FUN_005f2a60(iVar2,local_20,iVar4);
          if (local_1c == 0) {
            FUN_005dbc20(&local_20);
            iVar4 = iVar4 + 1;
          }
          else {
            FUN_005dbc20(&local_18);
          }
        }
      }
LAB_005e1d1d:
      iVar2 = 0;
      while ((iVar4 != param_1 && (local_c = iVar2 + 1, -1 < iVar2))) {
        if (iVar2 < DAT_006677ac) {
          iVar5 = DAT_006677b0 + DAT_006677a4 * iVar2 * 8;
        }
        else {
          iVar2 = iVar2 - DAT_006677ac;
          iVar5 = FUN_005dc790();
          if (iVar5 <= iVar2) break;
          iVar5 = *(int *)(DAT_00667e54 + 4 + iVar2 * 4);
        }
        if (iVar5 == 0) break;
        iVar6 = FUN_005dc300(local_20,iVar5);
        iVar2 = local_c;
        if (((iVar6 == 0) && (iVar6 = FUN_005dc300(local_18,iVar5), iVar2 = local_c, iVar6 == 0)) &&
           (FUN_005f2a60(iVar5,local_20), iVar2 = local_c, local_1c == 0)) {
          FUN_005dbc20();
          iVar4 = iVar4 + 1;
          iVar2 = local_c;
        }
      }
      FUN_005dc8c0();
      FUN_005f3d70(param_1,param_2,param_3,param_4,&local_20);
      goto LAB_005e1e13;
    }
  }
  else {
    param_2 = 0;
  }
  FUN_005f3d70(param_1,param_2,param_3,CONCAT44(&local_20,param_4));
LAB_005e1e13:
  if (local_20 != 0) {
    iVar4 = *(int *)(local_20 + 4);
    piVar1 = (int *)(local_20 + 8);
    while (iVar4 != 0) {
      uVar7 = FUN_005e25c0();
      FUN_005dbb70(&local_10,0,uVar7);
      iVar4 = *piVar1;
      piVar1 = piVar1 + 1;
    }
  }
  FUN_005dc8c0();
  return local_10;
LAB_005e1b0c:
  if (-1 < (int)uVar3) {
    if ((int)uVar3 < DAT_006677ac) {
      iVar4 = DAT_006677b0 + DAT_006677a4 * uVar3 * 8;
      goto LAB_005e1b4e;
    }
    iVar2 = uVar3 - DAT_006677ac;
    iVar4 = FUN_005dc790();
    if (iVar2 < iVar4) {
      iVar4 = *(int *)(DAT_00667e54 + 4 + iVar2 * 4);
      goto LAB_005e1b4e;
    }
  }
  iVar4 = 0;
LAB_005e1b4e:
  FUN_005dbc20(&local_20,iVar4);
  iVar4 = FUN_005dc790(local_20);
  if (iVar4 == local_c) goto LAB_005e1e13;
  goto LAB_005e1a72;
}


