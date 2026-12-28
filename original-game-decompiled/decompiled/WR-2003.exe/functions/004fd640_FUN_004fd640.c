
/* ==== FUN_004fd640 @ 004fd640 ==== 
 * signature: undefined FUN_004fd640(void)
 * body: 004fd640-004fd6a0
 */

void __fastcall FUN_004fd640(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[2];
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      FUN_00423dd0(*(undefined4 *)(iVar3 + param_1[1]));
      iVar1 = *(int *)(iVar3 + 4 + param_1[1]);
      if (iVar1 != 0) {
        thunk_FUN_004fdbc0();
        FUN_00423dd0(iVar1);
      }
      iVar3 = iVar3 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00423dd0(*param_1);
  if (param_1[1] != 0) {
    FUN_0047bc80(param_1[1]);
  }
  return;
}


