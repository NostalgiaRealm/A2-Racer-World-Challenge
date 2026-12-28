
/* ==== FUN_0043bbda @ 0043bbda ==== 
 * signature: undefined __register FUN_0043bbda(int * param_1)
 * body: 0043bbda-0043bbdb
 */

void FUN_0043bbda(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  
  FUN_004266f4(param_1);
  piVar1 = (int *)param_1[0x82];
  if (piVar1 != (int *)0x0) {
    param_1[0x82] = 0;
    cVar2 = FUN_00402f3c(piVar1,extraout_EDX,extraout_ECX);
    if (cVar2 != '\0') {
      FUN_0043dc14(param_1,piVar1,extraout_ECX_00);
    }
  }
  return;
}


