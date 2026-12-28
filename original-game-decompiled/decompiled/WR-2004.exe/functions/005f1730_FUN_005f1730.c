
/* ==== FUN_005f1730 @ 005f1730 ==== 
 * signature: undefined FUN_005f1730(void)
 * body: 005f1730-005f1815
 */

void FUN_005f1730(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    FUN_00553791(param_1,s___r_d_00651750,param_2[3] & 0xffffff);
    if ((param_2[3] & 0x2000000U) != 0) {
      FUN_00553791(param_1,s_tested_00651668);
    }
    if ((param_2[3] & 0x4000000U) != 0) {
      FUN_00553791(param_1,s_nonconvex_00651744);
    }
    FUN_00553791(param_1,&DAT_0062da7c);
    iVar1 = *param_2;
    FUN_00606ec1(s_vertices__0065172c,param_1);
    if (iVar1 != 0) {
      piVar3 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        piVar3 = piVar3 + 1;
        uVar2 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8),*(uint *)(iVar1 + 0x14) & 0xffffff);
        FUN_00553791(param_1,s_p_d__v_d__006513b4,uVar2);
        iVar1 = *piVar3;
      }
    }
    FUN_00553791(param_1,&DAT_0062da7c);
    if ((param_2[1] != 0) && (param_2[2] != 0)) {
      FUN_00553791(param_1,s_between_f_d_and_f_d_0065170c,*(undefined4 *)(param_2[1] + 0x4c),
                   *(undefined4 *)(param_2[2] + 0x4c));
    }
  }
  return;
}


