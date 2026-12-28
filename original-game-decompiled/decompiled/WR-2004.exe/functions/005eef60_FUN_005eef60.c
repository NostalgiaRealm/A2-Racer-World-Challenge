
/* ==== FUN_005eef60 @ 005eef60 ==== 
 * signature: undefined FUN_005eef60(void)
 * body: 005eef60-005ef15c
 */

void FUN_005eef60(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((((param_1 != 0) && (*(int *)(param_2 + 0x48) = DAT_00659780, DAT_00658fa8 == 0)) &&
      (((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00659740 == 0)))) &&
     (iVar2 = *(int *)(param_2 + 0x38), iVar2 != 0)) {
    puVar1 = (undefined4 *)(iVar2 + 4);
    piVar3 = *(int **)(iVar2 + 4);
    while (piVar3 != (int *)0x0) {
      puVar1 = puVar1 + 1;
      iVar2 = piVar3[1];
      if (iVar2 == param_2) {
        iVar2 = piVar3[2];
      }
      if ((*(int *)(iVar2 + 0x48) != DAT_00659780) &&
         ((DAT_00659038 == 0 || ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0)))) {
        if (DAT_00658ef4 == 0) {
          if (DAT_00658ef8 < 0) {
            DAT_00659764 = DAT_00659764 + 1;
            FUN_00553791(param_1,s___r_d_between_f_d_f_d_00651314,piVar3[3] & 0xffffff,
                         *(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(iVar2 + 0x4c));
          }
          else {
            FUN_00553791(param_1,s_OFF_3_1_1___f_d_0065132c,*(undefined4 *)(param_2 + 0x4c));
          }
          if (*piVar3 != 0) {
            piVar3 = (int *)(*piVar3 + 4);
            iVar2 = *piVar3;
            while (iVar2 != 0) {
              piVar3 = piVar3 + 1;
              DAT_00659a10 = DAT_00659a10 + 1;
              FUN_005e4320(*(undefined4 *)(iVar2 + 8),param_2,&local_10);
              iVar2 = FUN_005e5860(*(undefined4 *)(iVar2 + 8),param_2,local_10,local_c);
              iVar4 = 0;
              if (0 < DAT_006590ec) {
                do {
                  if (iVar4 != DAT_00658ef8) {
                    FUN_00553791(param_1,s__8_4g_00650de4,*(undefined4 *)(iVar2 + iVar4 * 8),
                                 *(undefined4 *)(iVar2 + 4 + iVar4 * 8));
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < DAT_006590ec);
              }
              FUN_00553791(param_1,&DAT_0062da7c);
              FUN_005db770(iVar2,DAT_006596a4);
              iVar2 = *piVar3;
            }
          }
          if (-1 < DAT_00658ef8) {
            FUN_00553791(param_1,s_3_0_1_2__8_4g__8_4g__8_4g_006512f8,*param_3,param_3[1],param_3[2]
                         ,param_3[3],param_3[4],param_3[5]);
          }
        }
        else {
          FUN_005f0b50(param_1,param_2,iVar2,*piVar3,param_3);
        }
      }
      piVar3 = (int *)*puVar1;
    }
  }
  return;
}


