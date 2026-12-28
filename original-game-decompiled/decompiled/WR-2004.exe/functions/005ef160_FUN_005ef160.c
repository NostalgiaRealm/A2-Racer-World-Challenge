
/* ==== FUN_005ef160 @ 005ef160 ==== 
 * signature: undefined FUN_005ef160(void)
 * body: 005ef160-005ef32f
 */

void FUN_005ef160(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_10;
  int *local_c;
  
  if ((((param_1 != 0) && (*(int *)(param_2 + 0x48) = DAT_00659780, DAT_00658fa8 == 0)) &&
      (((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00659740 == 0)))) &&
     (iVar1 = *(int *)(param_2 + 0x3c), iVar1 != 0)) {
    local_c = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      local_c = local_c + 1;
      if ((*(int *)(iVar1 + 0x48) != DAT_00659780) &&
         ((DAT_00659038 == 0 || ((*(uint *)(iVar1 + 0x50) & 0x40000) != 0)))) {
        local_10 = FUN_005d0be0(*(undefined4 *)(param_2 + 0x34),DAT_006590ec,
                                (int)local_c + (-8 - *(int *)(param_2 + 0x3c)) >> 2,0);
        if (DAT_00658ef4 == 0) {
          if (DAT_00658ef8 < 0) {
            DAT_00659764 = DAT_00659764 + 1;
            uVar6 = *(undefined4 *)(iVar1 + 0x4c);
            uVar5 = *(undefined4 *)(param_2 + 0x4c);
            pcVar4 = s___ridge_between_f_d_f_d_00651340;
          }
          else {
            uVar6 = *(undefined4 *)(iVar1 + 0x4c);
            uVar5 = *(undefined4 *)(param_2 + 0x4c);
            pcVar4 = s_OFF_3_1_1___ridge_between_f_d_f__0065135c;
          }
          FUN_00553791(param_1,pcVar4,uVar5,uVar6);
          if (local_10 != 0) {
            piVar2 = (int *)(local_10 + 4);
            iVar1 = *(int *)(local_10 + 4);
            while (iVar1 != 0) {
              piVar2 = piVar2 + 1;
              iVar3 = 0;
              if (0 < DAT_006590ec) {
                do {
                  if (iVar3 != DAT_00658ef8) {
                    FUN_00553791(param_1,s__8_4g_00650de4,
                                 *(undefined4 *)(*(int *)(iVar1 + 8) + iVar3 * 8),
                                 *(undefined4 *)(*(int *)(iVar1 + 8) + 4 + iVar3 * 8));
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < DAT_006590ec);
              }
              FUN_00553791(param_1,&DAT_0062da7c);
              iVar1 = *piVar2;
            }
          }
          if (-1 < DAT_00658ef8) {
            FUN_00553791(param_1,s_3_0_1_2__8_4g__8_4g__8_4g_006512f8,*param_3,param_3[1],param_3[2]
                         ,param_3[3],param_3[4],param_3[5]);
          }
        }
        else {
          FUN_005f0b50(param_1,param_2,iVar1,local_10,param_3);
        }
        FUN_005d0910(&local_10);
      }
      iVar1 = *local_c;
    }
  }
  return;
}


