
/* ==== FUN_0052e363 @ 0052e363 ==== 
 * signature: undefined FUN_0052e363(void)
 * body: 0052e363-0052e3b6
 */

void FUN_0052e363(void)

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
      FUN_0052f132();
    }
    else {
      FUN_0052ebf1();
    }
  }
  return;
}


