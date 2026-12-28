
/* ==== FUN_0047f7b0 @ 0047f7b0 ==== 
 * signature: undefined FUN_0047f7b0(void)
 * body: 0047f7b0-0047f7de
 */

void __fastcall FUN_0047f7b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    piVar2 = (int *)*param_1;
    iVar1 = *piVar2;
    FUN_0047e740(piVar2,piVar2[1]);
    *param_1 = iVar1;
  }
  FUN_0047ee30(param_1[2]);
  return;
}


