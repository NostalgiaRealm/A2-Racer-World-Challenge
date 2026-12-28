
/* ==== FUN_005296e6 @ 005296e6 ==== 
 * signature: undefined FUN_005296e6(void)
 * body: 005296e6-00529739
 */

void FUN_005296e6(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_var;
  
  piVar2 = (int *)FUN_00533250();
  cVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,extraout_var);
  if (cVar1 == '\0') {
    FUN_00529ffb();
  }
  else {
    iVar3 = FUN_00536ae0();
    if (iVar3 == 0) {
      FUN_0052a4b5();
    }
    else {
      FUN_00529f74();
    }
  }
  return;
}


