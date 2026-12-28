
/* ==== FUN_005c1c90 @ 005c1c90 ==== 
 * signature: undefined FUN_005c1c90(void)
 * body: 005c1c90-005c1cc3
 */

void __fastcall FUN_005c1c90(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_005c1cd0();
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x19c);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (iVar2 != 0)) {
      FUN_005bf4f0();
      FUN_00423dd0(iVar2);
    }
    *param_1 = 0;
  }
  return;
}


