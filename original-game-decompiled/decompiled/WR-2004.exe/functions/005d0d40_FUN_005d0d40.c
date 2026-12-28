
/* ==== FUN_005d0d40 @ 005d0d40 ==== 
 * signature: undefined FUN_005d0d40(void)
 * body: 005d0d40-005d0dc8
 */

void FUN_005d0d40(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_3 == (int *)0x0) {
      FUN_00553791(param_1,s__s_set_is_null_006475e0,param_2);
      return;
    }
    iVar1 = *param_3;
    iVar2 = iVar1;
    if (param_3[iVar1 + 1] != 0) {
      iVar2 = param_3[iVar1 + 1] + -1;
    }
    FUN_00553791(param_1,s__s_set__p_maxsize__d_size__d_ele_006475bc,param_2,param_3,iVar1,iVar2);
    if (*param_3 < iVar2) {
      iVar2 = *param_3 + 1;
    }
    if (0 < iVar2) {
      do {
        param_3 = param_3 + 1;
        FUN_00553791(param_1,&DAT_006475b8,*param_3);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00553791(param_1,&DAT_0062da7c);
  }
  return;
}


