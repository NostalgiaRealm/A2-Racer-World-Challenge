
/* ==== FUN_005fd700 @ 005fd700 ==== 
 * signature: undefined FUN_005fd700(void)
 * body: 005fd700-005fd7e8
 */

void FUN_005fd700(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    FUN_005592e1(param_1,s___r_d_0065fc90,param_2[3] & 0xffffff);
    if ((param_2[3] & 0x2000000U) != 0) {
      FUN_005592e1(param_1,s_tested_0065fba8);
    }
    if ((param_2[3] & 0x4000000U) != 0) {
      FUN_005592e1(param_1,s_nonconvex_0065fc84);
    }
    FUN_005592e1(param_1,&DAT_0063bb6c);
    iVar1 = *param_2;
    FUN_00613611(s_vertices__0065fc6c,param_1);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      piVar3 = (int *)(iVar1 + 8);
      while (iVar2 != 0) {
        uVar4 = FUN_005de850(*(undefined4 *)(iVar2 + 8),*(uint *)(iVar2 + 0x14) & 0xffffff);
        FUN_005592e1(param_1,s_p_d__v_d__0065f928,uVar4);
        iVar2 = *piVar3;
        piVar3 = piVar3 + 1;
      }
    }
    FUN_005592e1(param_1,&DAT_0063bb6c);
    if ((param_2[1] != 0) && (param_2[2] != 0)) {
      FUN_005592e1(param_1,s_between_f_d_and_f_d_0065fc4c,*(undefined4 *)(param_2[1] + 0x4c),
                   *(undefined4 *)(param_2[2] + 0x4c));
    }
  }
  return;
}


