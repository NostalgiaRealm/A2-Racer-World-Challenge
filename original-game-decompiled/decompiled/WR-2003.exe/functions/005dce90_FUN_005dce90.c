
/* ==== FUN_005dce90 @ 005dce90 ==== 
 * signature: undefined FUN_005dce90(void)
 * body: 005dce90-005dcefd
 */

undefined4 FUN_005dce90(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    piVar2 = piVar3 + 1;
    iVar1 = piVar3[1];
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      if (iVar1 == param_2) {
        return 0;
      }
      iVar1 = *piVar2;
    }
  }
  if (param_2 != 0) {
    if ((piVar3 == (int *)0x0) || (piVar2 = piVar3 + *piVar3 + 1, piVar3[*piVar3 + 1] == 0)) {
      FUN_005dc370(param_1);
      piVar3 = (int *)*param_1;
      piVar2 = piVar3 + *piVar3 + 1;
    }
    iVar1 = *piVar2;
    piVar3[iVar1] = param_2;
    *piVar2 = *piVar2 + 1;
    (piVar3 + iVar1)[1] = 0;
  }
  return 1;
}


