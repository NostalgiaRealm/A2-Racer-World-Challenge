
/* ==== FUN_0042bcdd @ 0042bcdd ==== 
 * signature: int * __register FUN_0042bcdd(int * param_1, char param_2, int * param_3)
 * body: 0042bcdd-0042bcdf
 */

int * FUN_0042bcdd(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_0042c460(param_1,'\0',param_3);
  FUN_00424bb8((int)param_1,0x80ffff);
  FUN_0041753c(param_1[0x7c]);
  FUN_00416ff0(*(int **)(param_1[0x7c] + 0x14),'\x01');
  if (cVar1 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


