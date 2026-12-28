
/* ==== FUN_005cfbc0 @ 005cfbc0 ==== 
 * signature: undefined FUN_005cfbc0(void)
 * body: 005cfbc0-005cfc41
 */

void __fastcall FUN_005cfbc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    if (-1 < iVar2 + -1) {
      puVar3 = (undefined4 *)(iVar2 * 0x20 + iVar1 + 0x18);
      do {
        if (puVar3[-8] != 0) {
          thunk_FUN_00479b20(puVar3[-8]);
          puVar3[-8] = 0;
        }
        thunk_FUN_00479b20(puVar3[-7]);
        iVar2 = iVar2 + -1;
        puVar3[-7] = 0;
        puVar3 = puVar3 + -8;
      } while (iVar2 != 0);
    }
    thunk_FUN_00479b20(iVar1 + -4);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


