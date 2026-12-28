
/* ==== FUN_00424944 @ 00424944 ==== 
 * signature: undefined __register FUN_00424944(int * param_1, uint param_2, undefined4 param_3)
 * body: 00424944-00424987
 */

void FUN_00424944(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (*(char *)((int)param_1 + 0x47) != (char)param_2) {
    FUN_00402f3c(param_1,param_2,param_3);
    *(char *)((int)param_1 + 0x47) = (char)param_2;
    FUN_004259c8((int)param_1,0xb00b,param_2 & 0xff,0);
    FUN_00402f3c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


