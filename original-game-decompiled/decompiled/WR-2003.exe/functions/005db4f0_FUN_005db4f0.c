
/* ==== FUN_005db4f0 @ 005db4f0 ==== 
 * signature: undefined FUN_005db4f0(void)
 * body: 005db4f0-005db578
 */

void __fastcall FUN_005db4f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_00423dd0(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00423dd0(*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  iVar2 = *(int *)(iVar1 + -4);
  if (-1 < iVar2 + -1) {
    puVar3 = (undefined4 *)(iVar2 * 0x20 + iVar1 + 0x18);
    do {
      if (puVar3[-8] != 0) {
        FUN_00423dd0(puVar3[-8]);
        puVar3[-8] = 0;
      }
      FUN_00423dd0(puVar3[-7]);
      iVar2 = iVar2 + -1;
      puVar3[-7] = 0;
      puVar3 = puVar3 + -8;
    } while (iVar2 != 0);
  }
  FUN_00423dd0(iVar1 + -4);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


