
/* ==== FUN_0041fb78 @ 0041fb78 ==== 
 * signature: int * __register FUN_0041fb78(int * param_1, char param_2, int * param_3)
 * body: 0041fb78-0041fbd5
 */

int * FUN_0041fb78(int *param_1,char param_2,int *param_3)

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
  FUN_0041fa54(param_1,'\0',param_3);
  param_1[0x10] = 0xe0;
  FUN_004242a0(param_1,0x4b);
  FUN_004242c0(param_1,0x19);
  FUN_0042ad28((int)param_1,'\x01');
  if (cVar1 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


