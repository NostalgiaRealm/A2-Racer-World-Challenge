
/* ==== FUN_005d02c0 @ 005d02c0 ==== 
 * signature: undefined FUN_005d02c0(void)
 * body: 005d02c0-005d0305
 */

void FUN_005d02c0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    piVar2 = (int *)*param_1;
    if ((piVar2 == (int *)0x0) || (piVar3 = piVar2 + *piVar2 + 1, piVar2[*piVar2 + 1] == 0)) {
      FUN_005d0a10(param_1);
      piVar2 = (int *)*param_1;
      piVar3 = piVar2 + *piVar2 + 1;
    }
    iVar1 = *piVar3;
    piVar2[iVar1] = param_2;
    *piVar3 = *piVar3 + 1;
    (piVar2 + iVar1)[1] = 0;
  }
  return;
}


