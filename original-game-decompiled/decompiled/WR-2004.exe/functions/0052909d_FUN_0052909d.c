
/* ==== FUN_0052909d @ 0052909d ==== 
 * signature: undefined FUN_0052909d(void)
 * body: 0052909d-005290f0
 */

void FUN_0052909d(void)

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
      FUN_00529f74();
    }
    else {
      FUN_0052a05b();
    }
  }
  return;
}


