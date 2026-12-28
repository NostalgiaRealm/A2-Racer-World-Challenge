
/* ==== FUN_005dc6a0 @ 005dc6a0 ==== 
 * signature: undefined FUN_005dc6a0(void)
 * body: 005dc6a0-005dc726
 */

void FUN_005dc6a0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_3 == (int *)0x0) {
      FUN_005592e1(param_1,s__s_set_is_null_00655c60,param_2);
      return;
    }
    iVar1 = *param_3;
    iVar2 = iVar1;
    if (param_3[iVar1 + 1] != 0) {
      iVar2 = param_3[iVar1 + 1] + -1;
    }
    FUN_005592e1(param_1,s__s_set__p_maxsize__d_size__d_ele_00655c3c,param_2,param_3,iVar1,iVar2);
    if (*param_3 < iVar2) {
      iVar2 = *param_3 + 1;
    }
    if (0 < iVar2) {
      do {
        param_3 = param_3 + 1;
        FUN_005592e1(param_1,&DAT_00655c38,*param_3);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_005592e1(param_1,&DAT_0063bb6c);
  }
  return;
}


