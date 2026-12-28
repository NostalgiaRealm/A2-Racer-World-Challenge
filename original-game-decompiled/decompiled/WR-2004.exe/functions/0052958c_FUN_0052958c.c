
/* ==== FUN_0052958c @ 0052958c ==== 
 * signature: undefined FUN_0052958c(void)
 * body: 0052958c-005295df
 */

void __fastcall FUN_0052958c(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00533250();
  cVar1 = (**(code **)(*piVar2 + 0x24))();
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x98) == 0) {
      FUN_00529ffb();
    }
    else {
      FUN_00529fd6();
    }
  }
  else {
    FUN_00529dbf();
  }
  return;
}


