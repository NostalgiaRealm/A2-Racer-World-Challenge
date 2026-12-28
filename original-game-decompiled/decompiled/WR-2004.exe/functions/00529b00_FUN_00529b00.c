
/* ==== FUN_00529b00 @ 00529b00 ==== 
 * signature: undefined FUN_00529b00(void)
 * body: 00529b00-00529b58
 */

void FUN_00529b00(void)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_var;
  
  piVar2 = (int *)FUN_00533250();
  cVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,extraout_var);
  if (cVar1 == '\0') {
    FUN_00529ffb();
  }
  else {
    cVar1 = FUN_00529c0a();
    if (cVar1 == '\0') {
      FUN_00529f74();
    }
    else {
      FUN_0052a137();
    }
  }
  return;
}


