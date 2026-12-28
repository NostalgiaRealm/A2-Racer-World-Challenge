
/* ==== FUN_0047d770 @ 0047d770 ==== 
 * signature: undefined FUN_0047d770(void)
 * body: 0047d770-0047d7a5
 */

void __fastcall FUN_0047d770(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    piVar2 = (int *)*param_1;
    iVar1 = *piVar2;
    FUN_0047c760(piVar2,piVar2[1]);
    *param_1 = iVar1;
  }
  thunk_FUN_00554974(param_1[2]);
  return;
}


