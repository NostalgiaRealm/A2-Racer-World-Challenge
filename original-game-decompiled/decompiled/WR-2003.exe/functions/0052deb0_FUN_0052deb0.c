
/* ==== FUN_0052deb0 @ 0052deb0 ==== 
 * signature: undefined FUN_0052deb0(void)
 * body: 0052deb0-0052df08
 */

void FUN_0052deb0(void)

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
      FUN_0052e955();
    }
    else {
      FUN_0052edb4();
    }
  }
  return;
}


