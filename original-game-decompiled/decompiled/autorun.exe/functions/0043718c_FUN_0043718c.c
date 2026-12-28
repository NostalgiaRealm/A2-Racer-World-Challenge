
/* ==== FUN_0043718c @ 0043718c ==== 
 * signature: undefined __register FUN_0043718c(int * param_1, char param_2)
 * body: 0043718c-004371bc
 */

void FUN_0043718c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_004370fc(DAT_0044a7b8,(int)piVar1);
  FUN_00435df0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


