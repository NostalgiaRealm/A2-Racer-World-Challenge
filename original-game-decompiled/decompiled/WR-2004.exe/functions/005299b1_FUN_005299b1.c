
/* ==== FUN_005299b1 @ 005299b1 ==== 
 * signature: undefined FUN_005299b1(void)
 * body: 005299b1-005299fa
 */

void __fastcall FUN_005299b1(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    piVar2 = (int *)FUN_00533250();
    cVar1 = (**(code **)(*piVar2 + 0x24))();
    if (cVar1 == '\0') {
      FUN_00529ffb();
    }
    else {
      FUN_0052a1c9();
    }
  }
  return;
}


