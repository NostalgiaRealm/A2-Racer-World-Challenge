
/* ==== FUN_0052e77d @ 0052e77d ==== 
 * signature: undefined FUN_0052e77d(void)
 * body: 0052e77d-0052e7d5
 */

void FUN_0052e77d(void)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_var;
  
  piVar2 = (int *)FUN_0053bcf0();
  cVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,extraout_var);
  if (cVar1 == '\0') {
    FUN_0052ec78();
  }
  else {
    cVar1 = FUN_0052e887();
    if (cVar1 == '\0') {
      FUN_0052ebf1();
    }
    else {
      FUN_0052edb4();
    }
  }
  return;
}


