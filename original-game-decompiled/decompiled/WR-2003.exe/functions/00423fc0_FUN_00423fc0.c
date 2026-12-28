
/* ==== FUN_00423fc0 @ 00423fc0 ==== 
 * signature: undefined FUN_00423fc0(void)
 * body: 00423fc0-0042401d
 */

void __fastcall FUN_00423fc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00423d90(*param_1 * 8 + 8);
  *param_1 = *param_1 * 2 + 1;
  iVar3 = 0;
  if (0 < param_1[1]) {
    do {
      *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(param_1[2] + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[1]);
  }
  piVar1 = (int *)param_1[2];
  if ((piVar1 != param_1 + 3) && (piVar1 != (int *)0x0)) {
    FUN_00423dd0(piVar1);
    param_1[2] = 0;
  }
  param_1[2] = iVar2;
  return;
}


