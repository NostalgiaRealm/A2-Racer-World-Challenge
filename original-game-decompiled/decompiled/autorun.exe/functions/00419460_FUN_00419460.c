
/* ==== FUN_00419460 @ 00419460 ==== 
 * signature: int * __register FUN_00419460(int * param_1, char param_2, undefined4 param_3)
 * body: 00419460-0041949e
 */

int * FUN_00419460(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402d30(param_1,'\0',param_3);
  iVar1 = FUN_00419420();
  FUN_00419440(iVar1,extraout_EDX,extraout_ECX_00);
  if (cVar2 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


