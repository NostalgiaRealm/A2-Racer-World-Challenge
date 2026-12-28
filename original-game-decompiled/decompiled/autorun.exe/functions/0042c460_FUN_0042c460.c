
/* ==== FUN_0042c460 @ 0042c460 ==== 
 * signature: int * __register FUN_0042c460(int * param_1, char param_2, int * param_3)
 * body: 0042c460-0042c4ba
 */

int * FUN_0042c460(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00426b68(param_1,'\0',param_3);
  piVar1 = FUN_00417024((int *)&PTR_FUN_00420338,'\x01',extraout_ECX_00);
  param_1[0x7c] = (int)piVar1;
  FUN_004237d0(piVar1,(int)param_1);
  if (cVar2 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


