
/* ==== FUN_0047d8d0 @ 0047d8d0 ==== 
 * signature: undefined FUN_0047d8d0(void)
 * body: 0047d8d0-0047d906
 */

void __fastcall FUN_0047d8d0(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_00664be4;
  if (DAT_00664be4 == 0) {
    iVar1 = FUN_0047e2e0();
  }
  *(undefined4 *)(iVar1 + *param_1 * 4) = 0;
  if ((char)param_1[2] == '\0') {
    FUN_0047e630();
    FUN_0047ee30(param_1[1]);
  }
  return;
}


