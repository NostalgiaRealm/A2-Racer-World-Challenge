
/* ==== FUN_0052df62 @ 0052df62 ==== 
 * signature: undefined FUN_0052df62(void)
 * body: 0052df62-0052dfb0
 */

void FUN_0052df62(void)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  cVar1 = FUN_0052e92f();
  if (cVar1 == '\0') {
    uVar3 = extraout_var;
    piVar2 = (int *)FUN_0053bcf0();
    cVar1 = (**(code **)(*piVar2 + 0x2c))(piVar2,uVar3);
    if (cVar1 != '\0') {
      FUN_0052eb0b();
      return;
    }
  }
  FUN_0052ea8c();
  return;
}


