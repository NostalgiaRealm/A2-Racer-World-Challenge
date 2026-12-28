
/* ==== FUN_004465e4 @ 004465e4 ==== 
 * signature: undefined __register FUN_004465e4(int * param_1, char param_2)
 * body: 004465e4-00446608
 */

void FUN_004465e4(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  if ((int *)piVar1[1] != (int *)0x0) {
    FUN_00402d60((int *)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


