
/* ==== FUN_0052dd1a @ 0052dd1a ==== 
 * signature: undefined FUN_0052dd1a(void)
 * body: 0052dd1a-0052dd6d
 */

void FUN_0052dd1a(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_var;
  
  piVar2 = (int *)FUN_0053bcf0();
  cVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,extraout_var);
  if (cVar1 == '\0') {
    FUN_0052ec78();
  }
  else {
    iVar3 = FUN_0053bd30();
    if (iVar3 == 0) {
      FUN_0052ebf1();
    }
    else {
      FUN_0052ecd8();
    }
  }
  return;
}


