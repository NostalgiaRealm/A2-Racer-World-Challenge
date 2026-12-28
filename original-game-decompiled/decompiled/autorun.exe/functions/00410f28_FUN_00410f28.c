
/* ==== FUN_00410f28 @ 00410f28 ==== 
 * signature: undefined __register FUN_00410f28(int * param_1, char param_2)
 * body: 00410f28-00410f4c
 */

void FUN_00410f28(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_00407ee8((HANDLE)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


