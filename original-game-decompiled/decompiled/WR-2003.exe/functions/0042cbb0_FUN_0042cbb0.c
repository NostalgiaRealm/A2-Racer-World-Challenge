
/* ==== FUN_0042cbb0 @ 0042cbb0 ==== 
 * signature: undefined FUN_0042cbb0(void)
 * body: 0042cbb0-0042cc20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042cbb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043fbe0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x98),
                       *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x98));
  if (iVar1 == 0) {
    _DAT_00000000 = 0;
  }
  FUN_0043faf0(param_1);
  iVar2 = FUN_0043fab0();
  if (iVar2 == 0) {
    FUN_0043fb80(iVar1);
    if (iVar1 != 0) {
      FUN_004405f0();
      FUN_00423dd0(iVar1);
    }
    return 1;
  }
  return 0;
}


