
/* ==== FUN_00416530 @ 00416530 ==== 
 * signature: int * __register FUN_00416530(int * param_1, char param_2, undefined4 param_3)
 * body: 00416530-00416583
 */

int * FUN_00416530(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403060((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar2 = extraout_DL;
  }
  DAT_00449358 = 0;
  iVar1 = FUN_00415b5c(DAT_0044a698,(byte *)&DAT_00449358);
  param_1[4] = iVar1;
  param_1[6] = -0x7ffffff8;
  param_1[7] = DAT_0044a654;
  if (cVar2 != '\0') {
    FUN_004030b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


