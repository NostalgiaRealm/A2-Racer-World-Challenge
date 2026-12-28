
/* ==== FUN_0041fc8c @ 0041fc8c ==== 
 * signature: undefined __register FUN_0041fc8c(int * param_1, int * param_2)
 * body: 0041fc8c-0041fcbd
 */

void FUN_0041fc8c(int *param_1,int *param_2)

{
  FUN_00427bc0(param_1,param_2);
  FUN_00427aec(param_1,(int)param_2,"BUTTON");
  param_2[1] = param_2[1] | *(uint *)(&DAT_00449610 + (uint)*(byte *)(param_1 + 0x7e) * 4);
  return;
}


