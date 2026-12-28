
/* ==== FUN_0042349e @ 0042349e ==== 
 * signature: int * __register FUN_0042349e(POINT * param_1, undefined4 param_2)
 * body: 0042349e-0042349f
 */

int * FUN_0042349e(POINT *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int aiStack_18 [2];
  
  piVar1 = FUN_0042346c(param_1);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    cVar4 = '\0';
    FUN_004245e0(piVar1,&param_1->x,aiStack_18);
    piVar2 = (int *)FUN_0042836c((int)piVar1,aiStack_18,param_2,cVar4);
    piVar3 = piVar1;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
    }
  }
  return piVar3;
}


