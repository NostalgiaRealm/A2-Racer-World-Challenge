
/* ==== FUN_0052928c @ 0052928c ==== 
 * signature: undefined FUN_0052928c(void)
 * body: 0052928c-005292e4
 */

void FUN_0052928c(void)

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
      FUN_0052a1a4();
    }
    else {
      FUN_0052a1e1();
    }
  }
  return;
}


