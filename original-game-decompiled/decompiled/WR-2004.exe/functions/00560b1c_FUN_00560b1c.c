
/* ==== FUN_00560b1c @ 00560b1c ==== 
 * signature: undefined FUN_00560b1c(void)
 * body: 00560b1c-00560b4f
 */

void __thiscall FUN_00560b1c(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0xc) < param_3) {
    param_3 = *(int *)(param_1 + 0xc);
  }
  if (((*(int *)(param_1 + 8) == 2) && (param_2 != 0)) && (param_3 != 0)) {
    FUN_00560b60(param_2,&DAT_00612284,param_3);
  }
  return;
}


