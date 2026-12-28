
/* ==== FUN_00529654 @ 00529654 ==== 
 * signature: undefined FUN_00529654(void)
 * body: 00529654-005296a7
 */

void FUN_00529654(void)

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
      FUN_0052a1e1();
    }
    else {
      FUN_00529f74();
    }
  }
  return;
}


