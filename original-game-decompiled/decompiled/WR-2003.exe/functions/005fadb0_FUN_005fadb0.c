
/* ==== FUN_005fadb0 @ 005fadb0 ==== 
 * signature: undefined FUN_005fadb0(void)
 * body: 005fadb0-005fafb9
 */

void FUN_005fadb0(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((((param_1 != 0) && (*(int *)(param_2 + 0x48) = DAT_00667e38, DAT_00667660 == 0)) &&
      (((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00667df8 == 0)))) &&
     (iVar6 = *(int *)(param_2 + 0x38), iVar6 != 0)) {
    piVar1 = *(int **)(iVar6 + 4);
    puVar3 = (undefined4 *)(iVar6 + 8);
    while (piVar1 != (int *)0x0) {
      iVar6 = piVar1[1];
      if (iVar6 == param_2) {
        iVar6 = piVar1[2];
      }
      if ((*(int *)(iVar6 + 0x48) != DAT_00667e38) &&
         ((DAT_006676f0 == 0 || ((*(uint *)(iVar6 + 0x50) & 0x40000) != 0)))) {
        if (DAT_006675ac == 0) {
          if (DAT_006675b0 < 0) {
            DAT_00667e1c = DAT_00667e1c + 1;
            FUN_005592e1(param_1,s___r_d_between_f_d_f_d_0065f854,piVar1[3] & 0xffffff,
                         *(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(iVar6 + 0x4c));
          }
          else {
            FUN_005592e1(param_1,s_OFF_3_1_1___f_d_0065f86c,*(undefined4 *)(param_2 + 0x4c));
          }
          iVar6 = *piVar1;
          if (iVar6 != 0) {
            iVar2 = *(int *)(iVar6 + 4);
            piVar1 = (int *)(iVar6 + 8);
            while (iVar2 != 0) {
              DAT_006680c8 = DAT_006680c8 + 1;
              FUN_005efe50(*(undefined4 *)(iVar2 + 8),param_2,&local_10);
              puVar4 = (undefined4 *)
                       FUN_005f1430(*(undefined4 *)(iVar2 + 8),param_2,local_10,local_c);
              iVar6 = 0;
              puVar5 = puVar4;
              if (0 < DAT_006677a4) {
                do {
                  if (iVar6 != DAT_006675b0) {
                    FUN_005592e1(param_1,s__8_4g_0065f330,*puVar5,puVar5[1]);
                  }
                  iVar6 = iVar6 + 1;
                  puVar5 = puVar5 + 2;
                } while (iVar6 < DAT_006677a4);
              }
              FUN_005592e1(param_1,&DAT_0063bb6c);
              FUN_005e71c0(puVar4,DAT_00667d5c);
              iVar2 = *piVar1;
              piVar1 = piVar1 + 1;
            }
          }
          if (-1 < DAT_006675b0) {
            FUN_005592e1(param_1,s_3_0_1_2__8_4g__8_4g__8_4g_0065f838,*param_3,param_3[1],param_3[2]
                         ,param_3[3],param_3[4],param_3[5]);
          }
        }
        else {
          FUN_005fcaf0(param_1,param_2,iVar6,*piVar1,param_3);
        }
      }
      piVar1 = (int *)*puVar3;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


