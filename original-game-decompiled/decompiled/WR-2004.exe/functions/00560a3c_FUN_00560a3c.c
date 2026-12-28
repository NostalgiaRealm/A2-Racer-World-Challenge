
/* ==== FUN_00560a3c @ 00560a3c ==== 
 * signature: undefined FUN_00560a3c(void)
 * body: 00560a3c-00560a6c
 */

void __thiscall FUN_00560a3c(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0xc) < param_3) {
    param_3 = *(int *)(param_1 + 0xc);
  }
  if (((*(int *)(param_1 + 8) != 0) && (param_2 != 0)) && (param_3 != 0)) {
    FUN_00560b60(param_2,*(int *)(param_1 + 8),param_3);
  }
  return;
}


