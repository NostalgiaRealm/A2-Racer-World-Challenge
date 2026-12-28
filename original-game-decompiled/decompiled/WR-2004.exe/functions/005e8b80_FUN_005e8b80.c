
/* ==== FUN_005e8b80 @ 005e8b80 ==== 
 * signature: undefined FUN_005e8b80(void)
 * body: 005e8b80-005e8ca1
 */

void FUN_005e8b80(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                 undefined4 *param_6,int param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  puVar5 = param_3;
  iVar7 = 0;
  iVar3 = 0;
  local_8 = 0;
  iVar4 = param_5;
  if (0 < param_2) {
    do {
      iVar4 = iVar4 + *(char *)(iVar3 + param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  if (iVar4 != param_7) {
    FUN_004238b0(s_qhull_internal_error__qh_project_00650088,param_7,iVar4);
    FUN_005dbda0(5,0,0);
  }
  local_4 = 0;
  if (0 < param_2) {
    param_3 = param_6;
    do {
      if (*(char *)(local_4 + param_1) == -1) {
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + 2;
        local_8 = iVar7;
LAB_005e8c5d:
        puVar6 = param_3;
        if (param_5 <= iVar7) break;
      }
      else {
        puVar6 = param_3 + 2;
        puVar1 = puVar5;
        puVar2 = param_3;
        iVar4 = param_4;
        if (*(char *)(local_4 + param_1) != '\x01') {
          iVar7 = iVar7 + 1;
          local_8 = iVar7;
          puVar5 = puVar5 + 2;
joined_r0x005e8c2a:
          for (; param_3 = puVar6, iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar2 = *puVar1;
            puVar2[1] = puVar1[1];
            puVar1 = puVar1 + param_5 * 2;
            iVar7 = local_8;
            puVar2 = puVar2 + param_7 * 2;
          }
          goto LAB_005e8c5d;
        }
        if (iVar7 < param_5) goto joined_r0x005e8c2a;
      }
      param_3 = puVar6;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_projectpoints__projected__d_p_00650048,param_4,param_5,param_7);
  }
  return;
}


