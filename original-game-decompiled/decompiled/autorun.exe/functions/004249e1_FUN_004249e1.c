
/* ==== FUN_004249e1 @ 004249e1 ==== 
 * signature: undefined __register FUN_004249e1(int * param_1, int * param_2)
 * body: 004249e1-004249e3
 */

void FUN_004249e1(int *param_1,int *param_2)

{
  undefined4 extraout_ECX;
  
  param_1[0x1b] = (int)param_2;
  if (param_2 != (int *)0x0) {
    FUN_004369f4(param_2,param_1);
    FUN_00413c10((int)param_2,(int)param_1,extraout_ECX);
  }
  return;
}


