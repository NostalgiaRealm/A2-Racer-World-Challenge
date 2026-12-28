
/* ==== FUN_0052e7d6 @ 0052e7d6 ==== 
 * signature: undefined FUN_0052e7d6(void)
 * body: 0052e7d6-0052e813
 */

void FUN_0052e7d6(void)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_var;
  
  piVar2 = (int *)FUN_0053bcf0();
  cVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,extraout_var);
  if (cVar1 == '\0') {
    FUN_0052ebf1();
  }
  else {
    FUN_0052ea3c();
  }
  return;
}


