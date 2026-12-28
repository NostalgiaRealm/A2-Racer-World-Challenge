
/* ==== FUN_005ee8f0 @ 005ee8f0 ==== 
 * signature: undefined FUN_005ee8f0(void)
 * body: 005ee8f0-005eeaa3
 */

void FUN_005ee8f0(int param_1,int param_2,int param_3,double param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int local_1c;
  undefined8 local_18;
  int local_c;
  
  iVar1 = FUN_005d0e40(param_2);
  if (param_1 != 0) {
    local_c = iVar1;
    FUN_00553791(param_1,s___OFF__d_1_1___f_d_006512b8,iVar1,*(undefined4 *)(param_3 + 0x4c));
    if (param_4 == 0.0) {
      local_1c = param_2;
    }
    else {
      local_1c = FUN_005d0ea0(iVar1);
      if (param_2 != 0) {
        iVar4 = *(int *)(param_2 + 4);
        piVar3 = (int *)(param_2 + 4);
        if (iVar4 != 0) {
          local_18 = -param_4;
          do {
            piVar3 = piVar3 + 1;
            uVar2 = FUN_005e5860(iVar4,param_3,(int *)local_18,local_18._4_4_);
            FUN_005d02c0(&local_1c,uVar2);
            iVar4 = *piVar3;
          } while (iVar4 != 0);
        }
      }
    }
    if (local_1c != 0) {
      iVar4 = *(int *)(local_1c + 4);
      local_18 = (double)CONCAT44(local_18._4_4_,local_1c + 4);
      iVar1 = local_c;
      while (local_c = iVar1, iVar4 != 0) {
        iVar1 = 0;
        local_18._4_4_ = (undefined4)((ulonglong)local_18 >> 0x20);
        local_18 = (double)CONCAT44(local_18._4_4_,(int)(int *)local_18 + 4);
        if (0 < DAT_006590ec) {
          do {
            if (iVar1 == DAT_00658ef8) {
              FUN_00553791(param_1,&DAT_00650e00);
            }
            else {
              FUN_00553791(param_1,s__8_4g_00650de4,*(undefined4 *)(iVar4 + iVar1 * 8),
                           *(undefined4 *)(iVar4 + 4 + iVar1 * 8));
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < DAT_006590ec);
        }
        if (local_1c != param_2) {
          FUN_005db770(iVar4,DAT_006596a4);
        }
        FUN_00553791(param_1,&DAT_0062da7c);
        iVar1 = local_c;
        iVar4 = *(int *)local_18;
      }
    }
    if (local_1c != param_2) {
      FUN_005d0f70(&local_1c);
    }
    FUN_00553791(param_1,&DAT_0062f09c,iVar1);
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        FUN_00553791(param_1,&DAT_0062f09c,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    FUN_00553791(param_1,s__8_4g__8_4g__8_4g_1_0___0065129c,*param_5,param_5[1],param_5[2],
                 param_5[3],param_5[4],param_5[5]);
  }
  return;
}


