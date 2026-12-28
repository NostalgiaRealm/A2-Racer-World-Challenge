
/* ==== FUN_00529b59 @ 00529b59 ==== 
 * signature: undefined FUN_00529b59(void)
 * body: 00529b59-00529b96
 */

void FUN_00529b59(void)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_var;
  
  piVar2 = (int *)FUN_00533250();
  cVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,extraout_var);
  if (cVar1 == '\0') {
    FUN_00529f74();
  }
  else {
    FUN_00529dbf();
  }
  return;
}


