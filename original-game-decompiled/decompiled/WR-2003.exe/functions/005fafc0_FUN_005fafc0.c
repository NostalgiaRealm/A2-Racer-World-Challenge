
/* ==== FUN_005fafc0 @ 005fafc0 ==== 
 * signature: undefined FUN_005fafc0(void)
 * body: 005fafc0-005fb18b
 */

void FUN_005fafc0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_10;
  int *local_c;
  
  if ((((param_1 != 0) && (*(int *)(param_2 + 0x48) = DAT_00667e38, DAT_00667660 == 0)) &&
      (((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00667df8 == 0)))) &&
     (iVar1 = *(int *)(param_2 + 0x3c), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 4);
    local_c = (int *)(iVar1 + 8);
    while (iVar3 != 0) {
      if ((*(int *)(iVar3 + 0x48) != DAT_00667e38) &&
         ((DAT_006676f0 == 0 || ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0)))) {
        local_10 = FUN_005dc540(*(undefined4 *)(param_2 + 0x34),DAT_006677a4,
                                (int)local_c + (-8 - *(int *)(param_2 + 0x3c)) >> 2,0);
        if (DAT_006675ac == 0) {
          if (DAT_006675b0 < 0) {
            DAT_00667e1c = DAT_00667e1c + 1;
            uVar6 = *(undefined4 *)(iVar3 + 0x4c);
            uVar5 = *(undefined4 *)(param_2 + 0x4c);
            pcVar4 = s___ridge_between_f_d_f_d_0065f880;
          }
          else {
            uVar6 = *(undefined4 *)(iVar3 + 0x4c);
            uVar5 = *(undefined4 *)(param_2 + 0x4c);
            pcVar4 = s_OFF_3_1_1___ridge_between_f_d_f__0065f89c;
          }
          FUN_005592e1(param_1,pcVar4,uVar5,uVar6);
          if (local_10 != 0) {
            iVar1 = *(int *)(local_10 + 4);
            piVar2 = (int *)(local_10 + 8);
            while (iVar1 != 0) {
              iVar3 = 0;
              if (0 < DAT_006677a4) {
                do {
                  if (iVar3 != DAT_006675b0) {
                    FUN_005592e1(param_1,s__8_4g_0065f330,
                                 *(undefined4 *)(*(int *)(iVar1 + 8) + iVar3 * 8),
                                 *(undefined4 *)(*(int *)(iVar1 + 8) + 4 + iVar3 * 8));
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < DAT_006677a4);
              }
              FUN_005592e1(param_1,&DAT_0063bb6c);
              iVar1 = *piVar2;
              piVar2 = piVar2 + 1;
            }
          }
          if (-1 < DAT_006675b0) {
            FUN_005592e1(param_1,s_3_0_1_2__8_4g__8_4g__8_4g_0065f838,*param_3,param_3[1],param_3[2]
                         ,param_3[3],param_3[4],param_3[5]);
          }
        }
        else {
          FUN_005fcaf0(param_1,param_2,iVar3,local_10,param_3);
        }
        FUN_005dc270(&local_10);
      }
      iVar3 = *local_c;
      local_c = local_c + 1;
    }
  }
  return;
}


