
/* ==== FUN_005fa710 @ 005fa710 ==== 
 * signature: undefined FUN_005fa710(void)
 * body: 005fa710-005fa8e8
 */

void FUN_005fa710(int param_1,int param_2,int param_3,double param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int local_20;
  undefined4 *local_1c;
  undefined8 local_18;
  int local_c;
  
  iVar2 = FUN_005dc790(param_2);
  if (param_1 != 0) {
    local_c = iVar2;
    FUN_005592e1(param_1,s___OFF__d_1_1___f_d_0065f7f8,iVar2,*(undefined4 *)(param_3 + 0x4c));
    if (param_4 == 0.0) {
      local_20 = param_2;
    }
    else {
      local_20 = FUN_005dc7f0(iVar2);
      if (param_2 != 0) {
        iVar6 = *(int *)(param_2 + 4);
        piVar5 = (int *)(param_2 + 8);
        if (iVar6 != 0) {
          local_18._4_4_ = (undefined4)((ulonglong)-param_4 >> 0x20);
          uVar1 = local_18._4_4_;
          local_18 = -param_4;
          do {
            uVar3 = FUN_005f1430(iVar6,param_3,(undefined4 *)local_18,uVar1);
            FUN_005dbc20(&local_20,uVar3);
            iVar6 = *piVar5;
            piVar5 = piVar5 + 1;
            iVar2 = local_c;
          } while (iVar6 != 0);
        }
      }
    }
    if (local_20 != 0) {
      puVar4 = *(undefined4 **)(local_20 + 4);
      local_18 = (double)CONCAT44(local_18._4_4_,local_20 + 8);
      local_1c = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        do {
          iVar2 = 0;
          local_1c = puVar4;
          if (0 < DAT_006677a4) {
            do {
              if (iVar2 == DAT_006675b0) {
                FUN_005592e1(param_1,&DAT_0065f34c);
              }
              else {
                FUN_005592e1(param_1,s__8_4g_0065f330,*puVar4,puVar4[1]);
              }
              iVar2 = iVar2 + 1;
              puVar4 = puVar4 + 2;
            } while (iVar2 < DAT_006677a4);
          }
          if (local_20 != param_2) {
            FUN_005e71c0(local_1c,DAT_00667d5c);
          }
          FUN_005592e1(param_1,&DAT_0063bb6c);
          puVar4 = (undefined4 *)*(undefined4 *)local_18;
          local_18 = (double)CONCAT44(local_18._4_4_,(undefined4 *)local_18 + 1);
        } while (puVar4 != (undefined4 *)0x0);
        local_1c = (undefined4 *)0x0;
        iVar2 = local_c;
      }
    }
    if (local_20 != param_2) {
      FUN_005dc8c0(&local_20);
    }
    FUN_005592e1(param_1,&DAT_0063d234,iVar2);
    iVar6 = 0;
    if (0 < iVar2) {
      do {
        FUN_005592e1(param_1,&DAT_0063d234,iVar6);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    FUN_005592e1(param_1,s__8_4g__8_4g__8_4g_1_0___0065f7dc,*param_5,param_5[1],param_5[2],
                 param_5[3],param_5[4],param_5[5]);
  }
  return;
}


