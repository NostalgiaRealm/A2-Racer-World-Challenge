
/* ==== FUN_005d15b0 @ 005d15b0 ==== 
 * signature: undefined FUN_005d15b0(void)
 * body: 005d15b0-005d161f
 */

void FUN_005d15b0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_2 < 0) || (param_3 <= param_2)) || (*param_1 < param_3)) {
    FUN_004238b0(s_qhull_internal_error__qh_setzero_00647798,param_2,param_3);
    FUN_005d0d40(DAT_00659834,&DAT_00654ebc,param_1);
    FUN_005dbda0(5,0,0);
  }
  param_1[*param_1 + 1] = param_3 + 1;
  piVar3 = param_1 + param_2 + 1;
  for (uVar1 = (param_3 - param_2) * 4 + 4U >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)piVar3 = 0;
    piVar3 = (int *)((int)piVar3 + 1);
  }
  return;
}


