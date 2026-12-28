
/* ==== FUN_00444fba @ 00444fba ==== 
 * signature: int * __register FUN_00444fba(int * param_1, char param_2, int * param_3)
 * body: 00444fba-00444fbb
 */

int * FUN_00444fba(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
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
  param_1[0x10] = 0x8eb;
  FUN_004242a0(param_1,0xb9);
  FUN_004242c0(param_1,0x29);
  *(undefined1 *)((int)param_1 + 0x207) = 2;
  FUN_004453c8(param_1,2);
  FUN_004453e4(param_1,1);
  *(undefined1 *)(param_1 + 0x81) = 0;
  FUN_00424bb8((int)param_1,-0x7ffffff1);
  *(undefined1 *)((int)param_1 + 0x205) = 1;
  FUN_0042ad88(param_1,1,extraout_ECX_00);
  if (cVar1 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


