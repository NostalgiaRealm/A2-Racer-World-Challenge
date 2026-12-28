
/* ==== FUN_0057bfd0 @ 0057bfd0 ==== 
 * signature: undefined FUN_0057bfd0(void)
 * body: 0057bfd0-0057c03d
 */

void FUN_0057bfd0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_2 + 0xe8);
  piVar4 = (int *)*param_1;
  if ((piVar4 != (int *)0x0) && (*(int *)(piVar4[1] + 0xe8) <= iVar1)) {
    if (iVar1 == *(int *)(piVar4[1] + 0xe8)) {
      *param_1 = *piVar4;
      FUN_00423dd0(piVar4);
      return;
    }
    piVar2 = (int *)*piVar4;
    if ((int *)*piVar4 != (int *)0x0) {
      while (piVar3 = piVar2, *(int *)(piVar3[1] + 0xe8) < iVar1) {
        piVar2 = (int *)*piVar3;
        piVar4 = piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          return;
        }
      }
      if ((piVar3 != (int *)0x0) && (iVar1 == *(int *)(piVar3[1] + 0xe8))) {
        *piVar4 = *piVar3;
        FUN_00423dd0(piVar3);
      }
    }
  }
  return;
}


